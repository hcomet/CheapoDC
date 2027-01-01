// ******************************************************************
// CheapoDC Command processor
// Cheap and easy Dew Controller
// Details at https://github.com/hcomet/CheapoDC
// (c) Copyright Stephen Hillier 2024. All Rights Reserved.
// ******************************************************************
#ifndef MY_CDCCMDS_H
#define MY_CDCCMDS_H
#include <Arduino.h>
#include "CDCdefines.h"
#include "CDCvars.h"

struct CDCCommand
{
    char *name;
    uint8_t number;
    uint8_t saveToConfig;
    const char *units;
};

struct cmdResponse
{
    String response;
    String units;
};

enum    cmdCaller
{
    LOADCONFIG = 0,
    WEBAPI,
    TCPAPI,
    MAXCMDCALLERS
};

enum CDCCommandNumbers
{
      CDC_CMD_TMFL = 0,  // Filelist
      CDC_CMD_WICON,     // Weather Icon
      CDC_CMD_WDESC,     // Weather description
      CDC_CMD_ATPQ,      // ambient temperature
      CDC_CMD_HU,        // humidity
      CDC_CMD_DP,        // Dew point
      CDC_CMD_SP,        // set point
      CDC_CMD_TPO,       // Track Point Offset
      CDC_CMD_TKR,       // Tracking Range
      CDC_CMD_DCO,       // Dew Controller Output
      CDC_CMD_WS,        // Weather source
      CDC_CMD_LQT,       // last weather query time
      CDC_CMD_LQD,       // last weather query date
      CDC_CMD_QN,        // Query Weather Now (Set only command)
      CDC_CMD_FW,        // firmware version
      CDC_CMD_HP,        // Heap size
      CDC_CMD_LFS,       // LittleFS remaining space
      CDC_CMD_DCM,       // dew controller mode
      CDC_CMD_DCTM,      // dew controller temperature mode
      CDC_CMD_SPM,       // dew controller set point mode
      CDC_CMD_WQE,       // Weather query every
      CDC_CMD_UOE,       // update outputs every
      CDC_CMD_WAPI,      // Weather API URL
      CDC_CMD_WIURL,     // Weather Icon URL
      CDC_CMD_WKEY,      // Weather API Key
      CDC_CMD_LAT,       // Location latitude
      CDC_CMD_LON,       // Location longitude
      CDC_CMD_LNM,       // Location name
      CDC_CMD_TMZ,       // Location time zone (seconds)
      CDC_CMD_DST,       // Location DST offset (seconds)
      CDC_CMD_LED,       // Status LED GPIO pin
      CDC_CMD_NTP,       // NTP serverName
      CDC_CMD_OMIN,      // DC Min output
      CDC_CMD_OMAX,      // DC Max output
      CDC_CMD_CDT,       // Current Date Time
      CDC_CMD_ATPX,      // External Temperature (Usually set by outside call to API)
      CDC_CMD_CTP,       // Current temperature track point based on DC settings
      CDC_CMD_WUL,       // Name or location of weather station from last weather query
      CDC_CMD_CLC,       // Cloud Coverage in percent *** Deprecated in V2.0 ***
      CDC_CMD_LWUT,      // Last weather update time taken from query result
      CDC_CMD_LWUD,      // Last weather update date taken from query result
      CDC_CMD_UPT,       // return uptime in hh:mm:ss:msec
      CDC_CMD_WIFI,      // WIFI mode AP (Access Point) or STA (Station Mode)
      CDC_CMD_IP,        // IP Address
      CDC_CMD_HN,        // Host name
      CDC_CMD_WQEN,      // Weather Query Enabled (false = 0, true = 1)
      CDC_CMD_CPP0,      // Controller Output 0 to Pin mapping
      CDC_CMD_CPP1,      // Controller Output 1 to Pin mapping
      CDC_CMD_CPP2,      // Controller Output 2 to Pin mapping
      CDC_CMD_CPP3,      // Controller Output 3 to Pin mapping
      CDC_CMD_CPP4,      // Controller Output 4 to Pin mapping
      CDC_CMD_CPP5,      // Controller Output 5 to Pin mapping
      CDC_CMD_CPM0,      // Controller Output 0 Mode (0 = Disabled, 1 = Controller) - GET only
      CDC_CMD_CPM1,      // Controller Output 1 Mode (0 = Disabled, 1 = Controller) - GET only
      CDC_CMD_CPM2,      // Controller Output 2 Mode (0 = Disabled, 1 = Controller, 2 = PWM, 3 = Boolean)
      CDC_CMD_CPM3,      // Controller Output 3 Mode (0 = Disabled, 1 = Controller, 2 = PWM, 3 = Boolean)
      CDC_CMD_CPM4,      // Controller Output 4 Mode (0 = Disabled, 1 = Controller, 2 = PWM, 3 = Boolean)
      CDC_CMD_CPM5,      // Controller Output 5 Mode (0 = Disabled, 1 = Controller, 2 = PWM, 3 = Boolean)
      CDC_CMD_CPO0,      // Controller Output Power 0 (Mode dependent: -1, 0 - 100, 0 or 1)
      CDC_CMD_CPO1,      // Controller Output Power 1 (Mode dependent: -1, 0 - 100, 0 or 1)
      CDC_CMD_CPO2,      // Controller Output Power 2 (Mode dependent: -1, 0 - 100, 0 or 1)
      CDC_CMD_CPO3,      // Controller Output Power 3 (Mode dependent: -1, 0 - 100, 0 or 1)
      CDC_CMD_CPO4,      // Controller Output Power 4 (Mode dependent: -1, 0 - 100, 0 or 1)
      CDC_CMD_CPO5,      // Controller Output Power 5 (Mode dependent: -1, 0 - 100, 0 or 1)
      CDC_CMD_PWDH,      // Password Hash
      CDC_CMD_LEDH,      // Status LED High, if 1 then HIGH = 1 if 0 then HIGH = 0 (LOW is opposite)
      CDC_CMD_FWUP,      // Firmware Update GET returns 1=yes 0=no POST initiates update PWD Hash required
      CDC_CMD_UURL,      // Update URL - points to the HTTP OTA update manifest.json
      CDC_CMD_SDAP,      // Humidity Sensor SDA pin for internal sensor
      CDC_CMD_SCLP,      // Humidity Sensor SCL pin for internal sensor
      CDC_CMD_TCPS,      // TCP API Server State (0 = Off, 1 = On) - default On
      CDC_CMD_TCPP,      // TCP API Server port - default 58000
      CDC_CMD_ALPS,      // ASCOM Alpaca Server State (0 = Off, 1 = On) - default Off
      CDC_CMD_ALPU,      // ASCOM Alpaca Server UDP Discovery Port (unsigned int) - default 32227
      CDC_CMD_ALPP,      // ASCOM Alpaca Server Port (unsigned int) - default 11111
      CDC_CMD_ALDI,      // ASCOM Alpaca unique Device ID - string representation of the ESP32 MAC
      TOTAL_CDC_COMMANDS // Total number of commands
};

// A CDC command by text and length
CDCCommand *findCDCCommand(const char *str, size_t len);

// Get next CDC command starting at lastKey. lastKey updated to key for command returned. 
CDCCommand *getNextCDCCommand(unsigned int &lastKey);

// Process CDC get commands and return results
cmdResponse getCmdProcessor(const String &var);

// Process CDC set commands
bool setCmdProcessor(const String &var, String newValue, cmdCaller caller);

#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
// Additional operations queue for keeping longer processes from impacting command responses

extern void clearCmdPostProcessQueue();
extern void runCmdPostProcessQueue();

#endif // CDC_ENABLE_CMDQUEUE

#endif // MY_CDCCMDS_H