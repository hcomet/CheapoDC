// *************************************************************************************
// CheapoDC defines
// Cheap and easy Dew Controller
// (c) Copyright Stephen Hillier 2024. All Rights Reserved.
// *************************************************************************************
// Before building configure the following in the defines below:
// 1 - Configure the PWM pins as appropriate for your ESP32
// 2 - Enable Basic Web Authentication and change the ID/Password
// 3 - Configure Network settings for WiFI (Can also be done through CDCWiFi,json file )
// 4 - Set up a free OpenWeather API account and get an API Key
//
// Almost everything else has defaults that should be left alone and then configuration
// done through the Web based Configuration UI. http://cheapo.local/config
// *************************************************************************************
//
#ifndef MY_CDCDEFINES_H
#define MY_CDCDEFINES_H

#include <Arduino.h>

// *************************************************************************************
// ESP32 C3 Board configuration defaults
// *************************************************************************************
#define CDC_DEFAULT_CONTROLLER_PIN0 0  // set first Controller output default
#define CDC_DEFAULT_CONTROLLER_PIN1 1  // set second Controller output default
#define CDC_CONTROLLER_PWM_CHANNEL 0      // The PWM Channel used for Dew Controller managed Pins (Don't change)
#define CDC_PIN_NOT_CONFIGURED -1  // Used to indicate that a pin has not been configured

// *************************************************************************************
// Builtin LED or other pin to use for Status LED.
// Status LED is used to show WiFi mode and config changes via blinks
// 1 second blink (500ms on/500ms off) is successful Station Mode - CDC_DEFAULT_STATUS_BLINK
// 0.2 second blink (100ms on/100ms off) is fall back to Access Point Mode - CDC_WIFI_AP_STATUS_BLINK
// Blink will continue for 10 seconds then turn off - CDC_STATUS_LED_DELAY
// *************************************************************************************
#define CDC_DEFAULT_STATUS_LED_PIN 8                      // Pin to use for Status LED
#define CDC_DEFAULT_STATUS_BLINK 500          // every x millisec
#define CDC_WIFI_AP_STATUS_BLINK 100          // every x millisec
#define CDC_STATUS_LED_DELAY 10               // time until status LED is turned off in seconds (0 = infinite delay)
#define CDC_STATUS_LED_BLINK_ON_CONFIG_CHANGE // Blink for delay time when config item changed
#define CDC_STATUS_LED_BLINK_ON_POWER_CHANGE  // Blink for delay time when Power Output changes
//#define CDC_REVERSE_HIGH_LOW                // Some ESP32-C3 seem to have onboard LEDs with High/Low reversed. Uncomment to reverse.
#ifdef CDC_REVERSE_HIGH_LOW
#define CDC_STATUS_LED_HIGH LOW
#define CDC_STATUS_LED_LOW HIGH
#else
#define CDC_STATUS_LED_HIGH HIGH
#define CDC_STATUS_LED_LOW LOW
#endif

// *************************************************************************************
// Network configuration
// *************************************************************************************
#define CDC_DEFAULT_HOSTNAME "cheapodc"             // default hostname. Can also be set in CDCWiFi.json
#define CDC_DEFAULT_WIFI_SSID "defaultSSID"         // default SSID for STA mode. Can also be set in CDCWiFi.json
#define CDC_DEFAULT_WIFI_PASSWORD "defaultPassword" // default WiFi Password. Can also be set in CDCWiFi.json
#define CDC_DEFAULT_WIFI_AP_PASSWORD "cheapodc"     // WiFi password for AP mode
#define CDC_DEFAULT_WIFI_CONNECTATTEMPTS 10         // Number of times to try to connect to an AP when in STA mode
#define CDC_DEFAULT_WIFI_TRYAPS 1                   // Number of times to cycle through APs when in STA mode
//#define CDC_ENABLE_WIFI_TX_POWER_MOD WIFI_POWER_8_5dBm // Uncomment to adjust WiFi TX power if you are having connection issues

// *************************************************************************************
// *************************************************************************************
// ***********         DO NOT change anything below here.                    ***********
// *************************************************************************************
// *************************************************************************************
// Defaults for Web Authentication
#define CDC_DEFAULT_WEB_ID "admin"       // Change to change logon ID
#define CDC_DEFAULT_WEB_PASSWORD "admin" // Change to change logon password
#define CDC_DEFAULT_WEB_REALM "CheapoDC" // Change to change logon realm

// *************************************************************************************
// Default Location and time settings
// *************************************************************************************
#define CDC_DEFAULT_LOCATION_NAME "Greenwich"
#define CDC_DEFAULT_LATITUDE "51.479"
#define CDC_DEFAULT_LONGITUDE "0"
#define CDC_DEFAULT_TIMEZONE 0
#define CDC_DEFAULT_DSTOFFSET 0
#define CDC_DEFAULT_NTPSERVER "north-america.pool.ntp.org"

// *************************************************************************************
// Weather Query Service configuration values for supported services
// - Open-Meteo: https://open-meteo.com/
// - OpenWeather: https://home.openweathermap.org/users/sign_up (To get an API key)
// - External Source: Temperature and Humidity must be provided via the API
// - Internal Source: SHT3x sensor must be installed and configured to provide Temperature and Humidity
// ************************************************************************************* 
#define CDC_OPENMETEO_APIURL "https://api.open-meteo.com/v1/forecast?latitude=%s&longitude=%s&current=temperature_2m,relative_humidity_2m,is_day,weather_code&timeformat=unixtime"           
#define CDC_OPENMETEO_ICONURL "https://openweathermap.org/img/wn/%s@2x.png" // reuse the Open Weather Icon API - no API Key required
#define CDC_OPENWEATHER_APIURL "https://api.openweathermap.org/data/2.5/weather?lat=%s&lon=%s&appid=%s&units=metric" // Need metric for temperature calculations to work
#define CDC_OPENWEATHER_ICONURL "https://openweathermap.org/img/wn/%s@2x.png"
#define CDC_WEATHERSOURCE_APIURL_NA "--"
#define CDC_WEATHERSOURCE_ICONURL_NA "/weatherIconNA.png"
#define CDC_WEATHERSOURCE_DESC_NA "Not available."
#define CDC_EXTERNALSOURCE_LOCATION_NAME "External Source"
#define CDC_INTERNALSOURCE_LOCATION_NAME "Internal Source"
// Set Weather Query defaults for Open-Meteo since it does not require an API key
#define CDC_DEFAULT_WEATHERSOURCE 0 // OPENMETEO 
#define CDC_DEFAULT_WEATHERAPIURL CDC_OPENMETEO_APIURL
#define CDC_DEFAULT_WEATHERICONURL CDC_OPENWEATHER_ICONURL
#define CDC_DEFAULT_WEATHERAPIKEY "--"   // Do not change the default. Enter your key through the Web UI.
#define CDC_DEFAULT_WEATHER_QUERY_EVERY 5
#define CDC_DEFAULT_HTTP_REQ_RETRY 1

// *************************************************************************************
// Default controller configuration values
// *************************************************************************************
#define CDC_MAXIMUM_CONTROLLER_OUTPUT 100
#define CDC_MINIMUM_CONTROLLER_OUTPUT 0
#define CDC_DEFAULT_CONTROLLER_MODE AUTOMATIC
#define CDC_DEFAULT_TEMPERATURE_MODE WEATHER_QUERY
#define CDC_DEFAULT_SET_POINT_MODE DEWPOINT
#define CDC_TEMPERATURE_NOT_SET -127.0F
#define CDC_DEFAULT_TEMPERATURE_SET_POINT 0.0F
#define CDC_DEFAULT_TRACK_POINT_OFFSET 0.0F
#define CDC_MINIMUM_TRACK_POINT_OFFSET -5.0F
#define CDC_MAXIMUM_TRACK_POINT_OFFSET 5.0F
#define CDC_DEFAULT_TRACKING_RANGE 5.0F
#define CDC_MINIMUM_TRACKING_RANGE 4.0F
#define CDC_MAXIMUM_TRACKING_RANGE 10.0F
#define CDC_DEFAULT_UPDATE_OUTPUT_EVERY 1 // in minutes
#define CDC_DEFAULT_SAVE_CONFIG_EVERY 20  // in seconds

// PWM Configuration
#define CDC_PWM_FREQUENCY 1000
#define CDC_PWM_RESOLUTION 8 // bits
#define CDC_PWM_DUTY_MINIMUM 0
#if ESP_ARDUINO_VERSION >= ESP_ARDUINO_VERSION_VAL(4, 0, 0)
#define CDC_PWM_DUTY_MAXIMUM (2 ^ CDC_PWM_RESOLUTION)
#else
#define CDC_PWM_DUTY_MAXIMUM ((2 ^ (CDC_PWM_RESOLUTION)) - 1)
#endif // ESP_ARDUINO_VERSION >= ESP_ARDUINO_VERSION_VAL(4, 0, 0)

// LittleFS Configuration files
#define CDC_CONFIG_FILE "/CDCConfig.json"
#define CDC_WIFI_CONFIG "/CDCWiFi.json"

// *************************************************************************************
// Configure Web services
// *************************************************************************************
#define CDC_DEFAULT_WEBSRVR_PORT 80
#define CDC_DEFAULT_TCP_SERVER_PORT 58000 // Port used for the TCP based API

// Command post processing queue support
// Some API commands may auto generate post processing actions such as weather queries or 
// power output updates. These may cause long command transactions. If the API client is 
// making many asynchronous calls to the API and those cause long transactions then the 
// AsyncTCP queue can be overwhelmed and prevent the ESP32 watchdog timer from getting
// enough time causing panic crashes. Enabling this queue will cause the post processing
// actions to be put in a queue that is cleared every CDC_RUNCMDQUEUE_EVERY msec.
// For situations where API calls are synchronously called (ie: HTML embedded or the INDI 
// driver) the queue is not needed. This is the default which is disabled. For a situation
// where asynchronous calls are not limited (ie: the Web Sockets javascript client) then it
// should be enabled. Enabling Web Sockets will automatically enable the queue.
//#define CDC_ENABLE_CMDQUEUE         // Uncomment to enable command post processing queue
#define CDC_RUNCMDQUEUE_EVERY 10    // run command queue every x msec

// For Web based updates using HTTP OTA
#define CDC_ENABLE_HTTP_OTA   // Comment out to disable HTTP OTA Support if enabled esp32FOTA library is required
#define CDC_DEFAULT_HTTP_OTA_URL "https://hcomet.github.io/CheapoDC/httpOtaManifest.json" // URL for Web based firmware updates
#ifdef CDC_ENABLE_HTTP_OTA
#define CDC_NO_FW_UPDATE_RESPONSE "NOFWUPDATE"
#define CDC_HTTP_OTA_ROOT_CA_FILE "/root_ca.pem"     // Can be placed in the data partition to override the default below
#define CDC_CODE_SIG_KEY_FILE "/sig_key.pem"          // Public key to verify signature on new FW
#else // CDC_ENABLE_HTTP_OTA
#define CDC_NO_FW_UPDATE_RESPONSE "NOSUPPORT"
#endif  // CDC_ENABLE_HTTP_OTA

#define CDC_NA "--"
#define CDC_BLANK ""

// Constants for calculating Dew Point from Temperature & Humidity
#define CDC_MC_A 17.625
#define CDC_MC_B 243.04

// Defines for Logging via EasyLogger
/* This LOG_LEVEL can be set to LOG_LEVEL_EMERGENCY, LOG_LEVEL_ALERT, LOG_LEVEL_CRITICAL
   LOG_LEVEL_ERROR, LOG_LEVEL_WARNING, LOG_LEVEL_NOTICE, LOG_LEVEL_INFO, LOG_LEVEL_DEBUG
   in order to filter out the lowest level information.
   If set to LOG_LEVEL_NONE, no logging will be done.
   If not defined the the level will default to LOG_LEVEL_DEBUG. Everything will get logged
*/

#define LOG_LEVEL LOG_LEVEL_ERROR
// #define LOG_FILTER "handleWebsocketMessage,processor,getCmdProcessor,SaveConfig,processClientRequest"
// #define LOG_FILTER_EXCLUDE

/* LOG_FORMATTING can be set to LOG_FORMATTING_HMS, LOG_FORMATTING_MILLIS or LOG_FORMATTING_NOTIME
   If not defined, the standard will be LOG_FORMAT_HMS */

#define LOG_FORMATTING LOG_FORMATTING_HMS

/* If you want to direct output to a port other than Serial or softserial (eg Serial2) you can define LOG_OUTPUT
   If nothing is defined log will output to Serial */
#define LOG_OUTPUT Serial
#endif
