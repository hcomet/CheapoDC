// ******************************************************************
// CheapoDC Command processor
// Cheap and easy Dew Controller
// Details at https://github.com/hcomet/CheapoDC
// (c) Copyright Stephen Hillier 2024. All Rights Reserved.
// ******************************************************************
#include <Arduino.h>
#include "FS.h"
#include <LittleFS.h>
#include "CDCdefines.h"
#include "CDCEasyLogger.h"
#include "CDCvars.h"
#include "CDCSetup.h"
#include "CDCWebSrvr.h"
#include "CDCommands.h"
#include "CDController.h"

/* ANSI-C code produced by gperf version 3.1 */
/* Command-line: gperf -t -n --output-file=tcpapi.cpp tcpapi_gperf.txt  */
/* Computed positions: -k'1-4' */

#if !((' ' == 32) && ('!' == 33) && ('"' == 34) && ('#' == 35) && ('%' == 37) && ('&' == 38) && ('\'' == 39) && ('(' == 40) && (')' == 41) && ('*' == 42) && ('+' == 43) && (',' == 44) && ('-' == 45) && ('.' == 46) && ('/' == 47) && ('0' == 48) && ('1' == 49) && ('2' == 50) && ('3' == 51) && ('4' == 52) && ('5' == 53) && ('6' == 54) && ('7' == 55) && ('8' == 56) && ('9' == 57) && (':' == 58) && (';' == 59) && ('<' == 60) && ('=' == 61) && ('>' == 62) && ('?' == 63) && ('A' == 65) && ('B' == 66) && ('C' == 67) && ('D' == 68) && ('E' == 69) && ('F' == 70) && ('G' == 71) && ('H' == 72) && ('I' == 73) && ('J' == 74) && ('K' == 75) && ('L' == 76) && ('M' == 77) && ('N' == 78) && ('O' == 79) && ('P' == 80) && ('Q' == 81) && ('R' == 82) && ('S' == 83) && ('T' == 84) && ('U' == 85) && ('V' == 86) && ('W' == 87) && ('X' == 88) && ('Y' == 89) && ('Z' == 90) && ('[' == 91) && ('\\' == 92) && (']' == 93) && ('^' == 94) && ('_' == 95) && ('a' == 97) && ('b' == 98) && ('c' == 99) && ('d' == 100) && ('e' == 101) && ('f' == 102) && ('g' == 103) && ('h' == 104) && ('i' == 105) && ('j' == 106) && ('k' == 107) && ('l' == 108) && ('m' == 109) && ('n' == 110) && ('o' == 111) && ('p' == 112) && ('q' == 113) && ('r' == 114) && ('s' == 115) && ('t' == 116) && ('u' == 117) && ('v' == 118) && ('w' == 119) && ('x' == 120) && ('y' == 121) && ('z' == 122) && ('{' == 123) && ('|' == 124) && ('}' == 125) && ('~' == 126))
/* The character set is not based on ISO-646.  */
#error "gperf generated tables don't work with this execution character set. Please report a bug to <bug-gperf@gnu.org>."
#endif

const char CDC_UNITS_NONE[] = "";
const char CDC_UNITS_DEGREES_C[] = "&deg;C";
const char CDC_UNITS_PERCENT[] = "&percnt;";
const char CDC_UNITS_DEGREES[] = "&deg;C";
const char CDC_UNITS_MILLISEC[] = "msec";
const char CDC_UNITS_SECOND[] = "sec";
const char CDC_UNITS_MINUTE[] = "min";

#define TOTAL_KEYWORDS 76
#define MIN_WORD_LENGTH 2
#define MAX_WORD_LENGTH 5
#define MIN_HASH_VALUE 20
#define MAX_HASH_VALUE 410
/* maximum key range = 391, duplicates = 0 */


static CDCCommand commandList[] =
    {
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""},
        {"DST", CDC_CMD_DST, 1, CDC_UNITS_SECOND},
        {""},
        {"LQT", CDC_CMD_LQT, 0, CDC_UNITS_NONE},
        {""}, {""},
        {"SP", CDC_CMD_SP, 1, CDC_UNITS_DEGREES_C},
        {""},
        {"LQD", CDC_CMD_LQD, 0, CDC_UNITS_NONE},
        {""}, {""},
        {"DP", CDC_CMD_DP, 0, CDC_UNITS_DEGREES_C},
        {""},
        {"HU", CDC_CMD_HU, 0, CDC_UNITS_PERCENT},
        {""}, {""},
        {"CDT", CDC_CMD_CDT, 0, CDC_UNITS_NONE},
        {""},
        {"HP", CDC_CMD_HP, 0, CDC_UNITS_NONE},
        {""}, {""},
        {"UPT", CDC_CMD_UPT, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""},
        {"CTP", CDC_CMD_CTP, 0, CDC_UNITS_DEGREES_C},
        {""},
        {"TKR", CDC_CMD_TKR, 1, CDC_UNITS_DEGREES_C},
        {""}, {""},
        {"TCPS", CDC_CMD_TCPS, 1, CDC_UNITS_NONE},
        {""},
        {"QN", CDC_CMD_QN, 0, CDC_UNITS_NONE},
        {""}, {""},
        {"CLC", CDC_CMD_CLC, 0, CDC_UNITS_PERCENT},
        {""}, {""}, {""}, {""},
        {"SCLP", CDC_CMD_SCLP, 1, CDC_UNITS_NONE},
        {""},
        {"CPP3", CDC_CMD_CPP3, 1, CDC_UNITS_NONE},
        {""}, {""},
        {"TCPP", CDC_CMD_TCPP, 1, CDC_UNITS_NONE},
        {""},
        {"HN", CDC_CMD_HN, 0, CDC_UNITS_NONE},
        {""}, {""},
        {"LAT", CDC_CMD_LAT, 1, CDC_UNITS_DEGREES},
        {""},
        {"CPP2", CDC_CMD_CPP2, 1, CDC_UNITS_NONE},
        {""}, {""},
        {"NTP", CDC_CMD_NTP, 1, CDC_UNITS_NONE},
        {""},
        {"ATPQ", CDC_CMD_ATPQ, 0, CDC_UNITS_DEGREES_C},
        {""}, {""},
        {"LED", CDC_CMD_LED, 1, CDC_UNITS_MILLISEC},
        {""},
        {"CPP1", CDC_CMD_CPP1, 1, CDC_UNITS_NONE},
        {""}, {""},
        {"SDAP", CDC_CMD_SDAP, 1, CDC_UNITS_NONE},
        {""},
        {"UURL", CDC_CMD_UURL, 1, CDC_UNITS_NONE},
        {""}, {""},
        {"ALPS", CDC_CMD_ALPS, 1, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""},
        {"WS", CDC_CMD_WS, 1, CDC_WEATHERSOURCE_JSONARRAY},
        {""},
        {"LEDH", CDC_CMD_LEDH, 1, CDC_UNITS_NONE},
        {""}, {""},
        {"ALPU", CDC_CMD_ALPU, 1, CDC_UNITS_NONE},
        {""},
        {"CPP0", CDC_CMD_CPP0, 1, CDC_UNITS_NONE},
        {""}, {""},
        {"ALPP", CDC_CMD_ALPP, 1, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""},
        {"IP", CDC_CMD_IP, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""},
        {"LFS", CDC_CMD_LFS, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""},
        {"WUL", CDC_CMD_WUL, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""},
        {"LWUT", CDC_CMD_LWUT, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""},
        {"LWUD", CDC_CMD_LWUD, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""},
        {"SPM", CDC_CMD_SPM, 1, CDC_SETPOINTMODE_JSONARRAY},
        {""},
        {"PWDH", CDC_CMD_PWDH, 1, CDC_UNITS_NONE},
        {""}, {""},
        {"DCM", CDC_CMD_DCM, 1, CDC_CONTROLLERMODE_JSONARRAY},
        {""}, {""}, {""}, {""},
        {"DCTM", CDC_CMD_DCTM, 1, CDC_TEMPERATUREMODE_JSONARRAY},
        {""},
        {"WQE", CDC_CMD_WQE, 1, CDC_UNITS_MINUTE},
        {""}, {""},
        {"TPO", CDC_CMD_TPO, 1, CDC_UNITS_DEGREES_C},
        {""},
        {"CPM3", CDC_CMD_CPM3, 1, CDC_PIN_MODE_JSONARRAY},
        {""}, {""},
        {"DCO", CDC_CMD_DCO, 1, CDC_UNITS_PERCENT},
        {""}, {""}, {""}, {""},
        {"WDESC", CDC_CMD_WDESC, 0, CDC_UNITS_NONE},
        {""},
        {"CPM2", CDC_CMD_CPM2, 1, CDC_PIN_MODE_JSONARRAY},
        {""}, {""},
        {"ALDI", CDC_CMD_ALDI, 0, CDC_UNITS_NONE},
        {""},
        {"CPO3", CDC_CMD_CPO3, 0, CDC_UNITS_PERCENT},
        {""}, {""},
        {"CPP5", CDC_CMD_CPP5, 1, CDC_UNITS_NONE},
        {""},
        {"CPM1", CDC_CMD_CPM1, 1, CDC_PIN_MODE_JSONARRAY},
        {""}, {""},
        {"LNM", CDC_CMD_LNM, 1, CDC_UNITS_NONE},
        {""},
        {"CPO2", CDC_CMD_CPO2, 0, CDC_UNITS_PERCENT},
        {""}, {""},
        {"CPP4", CDC_CMD_CPP4, 1, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""},
        {"FW", CDC_CMD_FW, 1, CDC_UNITS_NONE},
        {""},
        {"CPO1", CDC_CMD_CPO1, 0, CDC_UNITS_PERCENT},
        {""}, {""},
        {"LON", CDC_CMD_LON, 1, CDC_UNITS_DEGREES},
        {""},
        {"CPM0", CDC_CMD_CPM0, 1, CDC_PIN_MODE_JSONARRAY},
        {""}, {""},
        {"UOE", CDC_CMD_UOE, 1, CDC_UNITS_MINUTE},
        {""},
        {"WQEN", CDC_CMD_WQEN, 0, CDC_UNITS_NONE},
        {""}, {""},
        {"ATPX", CDC_CMD_ATPX, 0, CDC_UNITS_DEGREES_C},
        {""}, {""}, {""}, {""},
        {"TMZ", CDC_CMD_TMZ, 1, CDC_UNITS_SECOND},
        {""},
        {"CPO0", CDC_CMD_CPO0, 0, CDC_UNITS_PERCENT},
        {""}, {""},
        {"WKEY", CDC_CMD_WKEY, 1, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""},
        {"FWUP", CDC_CMD_FWUP, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""},
        {"TMFL", CDC_CMD_TMFL, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""},
        {"WIURL", CDC_CMD_WIURL, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""},
        {"WAPI", CDC_CMD_WAPI, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""},
        {"CPM5", CDC_CMD_CPM5, 1, CDC_PIN_MODE_JSONARRAY},
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""},
        {"CPM4", CDC_CMD_CPM4, 1, CDC_PIN_MODE_JSONARRAY},
        {""}, {""}, {""}, {""},
        {"CPO5", CDC_CMD_CPO5, 0, CDC_UNITS_PERCENT},
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""},
        {"CPO4", CDC_CMD_CPO4, 0, CDC_UNITS_PERCENT},
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, 
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""},
        {"WICON", CDC_CMD_WICON, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, 
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""},
        {"WIFI", CDC_CMD_WIFI, 0, CDC_UNITS_NONE},
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""},
        {"OMIN", CDC_CMD_OMIN, 1, CDC_UNITS_PERCENT},
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, 
        {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""}, {""},
        {"OMAX", CDC_CMD_OMAX, 1, CDC_UNITS_PERCENT}};

#ifdef __GNUC__
__inline
#else
#ifdef __cplusplus
inline
#endif
#endif

static unsigned int hash(register const char *str, register size_t len)
{
      static unsigned short asso_values[] =
          {
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 42, 22,
              12, 2, 120, 110, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 50, 411, 20, 10, 55,
              95, 411, 17, 90, 411, 0, 15, 110, 50, 125,
              20, 2, 42, 5, 5, 15, 411, 90, 125, 65,
              90, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411, 411, 411, 411, 411,
              411, 411, 411, 411, 411, 411};
      register unsigned int hval = 0;

      switch (len)
      {
      default:
            hval += asso_values[(unsigned char)str[3]];
      /*FALLTHROUGH*/
      case 3:
            hval += asso_values[(unsigned char)str[2]];
      /*FALLTHROUGH*/
      case 2:
            hval += asso_values[(unsigned char)str[1]];
      /*FALLTHROUGH*/
      case 1:
            hval += asso_values[(unsigned char)str[0]];
            break;
      }
      return hval;
}

CDCCommand *findCDCCommand(register const char *str, register size_t len)
{
      if (len <= MAX_WORD_LENGTH && len >= MIN_WORD_LENGTH)
      {
            register unsigned int key = hash(str, len);

            if (key <= MAX_HASH_VALUE)
            {
                  register const char *s = commandList[key].name;

                  if (*str == *s && !strcmp(str + 1, s + 1))
                        return &commandList[key];
            }
      }
      return nullptr;
}


CDCCommand *getNextCDCCommand(unsigned int &lastKey)
{
  LOG_DEBUG("getNextCDCCommand", "inbound lastKey = " << lastKey);
  if ((lastKey >= 0) && (lastKey <= MAX_HASH_VALUE))
  {
    for (unsigned int i = lastKey; i <= MAX_HASH_VALUE; i++)
    {
      const char *s = commandList[i].name;
      if (s != nullptr && s[0] != '\0')
      {
        lastKey = i + 1;
        LOG_DEBUG("getNextCDCCommand", "outbound lastKey = " << lastKey);
        return &commandList[i];
      }
    }
}
  return nullptr;
}


#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
// command queue processor for Web Socket transactions
struct {
    bool doWeatherQuery = false;
    bool doUpdateOutput = false;
} cmdPostProcessQueue;

void clearCmdPostProcessQueue()
{
  cmdPostProcessQueue.doUpdateOutput = false;
  cmdPostProcessQueue.doWeatherQuery = false;
};

void runCmdPostProcessQueue()
{
  if (cmdPostProcessQueue.doWeatherQuery)
    theSetup->queryWeather();
    
  if (cmdPostProcessQueue.doUpdateOutput)
    theDController->updateOutput();

  clearCmdPostProcessQueue();
};

#endif // CDC_ENABLE_CMDQUEUE

// Process CDC get commands and return results
cmdResponse getCmdProcessor(const String &var)
{
  CDCCommand *cmdToProcess = findCDCCommand(var.c_str(), var.length());
  cmdResponse newResponse;
  uint8_t command;

  newResponse.response = String();
  newResponse.units = String();

  if (cmdToProcess == nullptr)
  {
    LOG_DEBUG("getCmdProcessor", "Command not found: " << var);
    return newResponse;
  }

  command = cmdToProcess->number;
  LOG_DEBUG("getCmdProcessor", "Get Command: " << var << " number " << command);

  switch (command)
  {
  case CDC_CMD_TMFL:
  {
    File root = LittleFS.open("/");
    if (!root)
    {
      LOG_ERROR("processor", "Failed to open directory: /");
      return newResponse;
    }
    newResponse.response = String("");
    File file = root.openNextFile();
    while (file)
    {
      if (file.isDirectory())
      {
        LOG_INFO("processor", "PATH: " << file.path());
        newResponse.response += String("<h2>Directory: ") + String(file.path()) + String("</h2>");
      }
      else
      {
        LOG_INFO("processor", "--FILE: " << file.name() << " tSIZE: " << file.size());
        newResponse.response += String("<div class=\"filelist\"><fileItem>") + String(file.name()) + String("</fileItem><fileAction1>");
        newResponse.response += String(" <a href=\"./download?file=") + String(file.path()) + String("\" download=\"") + String(file.name()) + String("\">Download</a></fileAction1><fileAction2>");
        newResponse.response += String("<div class=\"danger\" onclick=\"deleteFile('") + String(file.path()) + String("')\" >Delete</div></fileAction2></div>");
      }
      file.close();
      file = root.openNextFile();
    }

    break;
  }
  case CDC_CMD_WICON:
  {
    char buf[256] = "";
    sprintf(buf, theSetup->getWeatherIconURL(), theSetup->getCurrentWeatherIcon());
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_WDESC:
  {
    newResponse.response = String(theSetup->getCurrentWeatherDescription());

    break;
  }
  case CDC_CMD_ATPQ:
  {
    char buf[16] = "";

    sprintf(buf, "%.1f", theSetup->getAmbientTemperatureWQ());
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_HU:
  {
    char buf[12] = "";
    sprintf(buf, "%.0f", theSetup->getHumidity());
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_DP:
  {
    char buf[16] = "";
    sprintf(buf, "%.1f", theSetup->getDewPoint());
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_SP:
  {
    char buf[16] = "";
    sprintf(buf, "%.1f", theDController->getSetPoint());
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_TPO:
  {
    char buf[16] = "";
    sprintf(buf, "%.1f", theDController->getTrackPointOffset());
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_TKR:
  {
    char buf[16] = "";
    sprintf(buf, "%.1f", theDController->getTrackingRange());
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_DCO:
  {
    char buf[16] = "";
    sprintf(buf, "%d", theDController->getOutput());
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_WS:
  {
    newResponse.response = String(int(theSetup->getCurrentWeatherSource()));

    break;
  }
  case CDC_CMD_LQT:
  {
    newResponse.response = String(theSetup->getLastWeatherQueryTime());

    break;
  }
  case CDC_CMD_LQD:
  {
    newResponse.response = String(theSetup->getLastWeatherQueryDate());

    break;
  }
  case CDC_CMD_FW:
  {
    newResponse.response = String(programVersion);

    break;
  }
  case CDC_CMD_HP:
  {
    char buf[10] = ""; 
    sprintf(buf, "%'d", ESP.getFreeHeap());
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_LFS:
  {
    char buf[12] = ""; // buffer for bytes left in LittleFS partition
    sprintf(buf, "%'d", (LittleFS.totalBytes() - LittleFS.usedBytes()));
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_DCM:
  {
    newResponse.response = String(int(theDController->getControllerMode()));

    break;
  }
  case CDC_CMD_DCTM:
  {
    newResponse.response = String(int(theDController->getTemperatureMode()));

    break;
  }
  case CDC_CMD_SPM:
  {
    newResponse.response = String(int(theDController->getSetPointMode()));

    break;
  }
  case CDC_CMD_WQE:
  {
    newResponse.response = String(theSetup->getWeatherQueryEvery());

    break;
  }
  case CDC_CMD_UOE:
  {
    newResponse.response = String(theSetup->getControllerUpdateEvery());

    break;
  }
  case CDC_CMD_WAPI:
  {
    newResponse.response = String(theSetup->getWeatherAPIURL());

    break;
  }
  case CDC_CMD_WIURL:
  {
    newResponse.response = String(theSetup->getWeatherIconURL());

    break;
  }
  case CDC_CMD_WKEY:
  {
    newResponse.response = String(theSetup->getWeatherAPIKey());

    break;
  }
  case CDC_CMD_LAT:
  {
    CDCLocation myLocation = theSetup->getLocation();
    newResponse.response = String(myLocation.latitude);

    break;
  }
  case CDC_CMD_LON:
  {
    CDCLocation myLocation = theSetup->getLocation();
    newResponse.response = String(myLocation.longitude);

    break;
  }
  case CDC_CMD_LNM:
  {
    CDCLocation myLocation = theSetup->getLocation();
    newResponse.response = String(myLocation.name);

    break;
  }
  case CDC_CMD_TMZ:
  {
    CDCLocation myLocation = theSetup->getLocation();
    newResponse.response = String(myLocation.timezone);

    break;
  }
  case CDC_CMD_DST:
  {
    CDCLocation myLocation = theSetup->getLocation();
    newResponse.response = String(myLocation.DSTOffset);

    break;
  }
  case CDC_CMD_LED:
  {
    newResponse.response = String(theSetup->getStatusLEDPin());

    break;
  }
  case CDC_CMD_NTP:
  {
    newResponse.response = String(theSetup->getNTPServerURL());

    break;
  }
  case CDC_CMD_OMIN:
  {
    newResponse.response = String(theDController->getMinOutput());

    break;
  }
  case CDC_CMD_OMAX:
  {
    newResponse.response = String(theDController->getMaxOutput());

    break;
  }
  case CDC_CMD_CDT:
  {
    newResponse.response = String(theSetup->getDateTime());
    break;
  }
  case CDC_CMD_ATPX:
  {
    char buf[16] = "";
    sprintf(buf, "%.1f", theSetup->getAmbientTemperatureExternal());
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_CTP:
  {
    char buf[16] = "";
    sprintf(buf, "%.1f", theDController->getTrackPoint());
    newResponse.response = String(buf);

    break;
  }
  case CDC_CMD_WUL:
  {
    newResponse.response = String(theSetup->getLastWeatherUpdateLocation());

    break;
  }
  case CDC_CMD_CLC: // *** Deprecated in V2.0 ***
  {
    newResponse.response = String("NA");
    break;
  }
  case CDC_CMD_LWUD:
  {
    newResponse.response = String(theSetup->getLastWeatherUpdateDate());
    break;
  }
  case CDC_CMD_LWUT:
  {
    newResponse.response = String(theSetup->getLastWeatherUpdateTime());
    break;
  }
  case CDC_CMD_UPT:
  {
    char buf[16] = "";
    unsigned long upTime = millis();
    unsigned long hours = upTime/3600000;
    unsigned long mins = (upTime - (hours*3600000))/60000;
    unsigned long secs = (upTime - (hours*3600000)-(mins*60000))/1000;
    unsigned long msecs = upTime%1000;

    sprintf(buf, "%03d:%02d:%02d:%03d", hours, mins, secs, msecs);
    newResponse.response = String(buf);
    break;
  }
  case CDC_CMD_WIFI:
  {
    if (theSetup->getInWiFiAPMode())
      newResponse.response = String("AP");
    else
      newResponse.response = String("STA");
    break;
  }
  case CDC_CMD_IP:
  {
    newResponse.response = String(theSetup->getIPAddress());
    break;
  }
  case CDC_CMD_HN:
  {
    newResponse.response = String(theSetup->getWiFiHostname());
    break;
  }
  case CDC_CMD_WQEN:
  {
    char buf[16] = "";

    sprintf(buf, "%d", theSetup->getWeatherQueryEnabled());
    newResponse.response = String(buf);
    break;
  }
  case CDC_CMD_CPP0:
  case CDC_CMD_CPP1:
  case CDC_CMD_CPP2:
  case CDC_CMD_CPP3:
  case CDC_CMD_CPP4:
  case CDC_CMD_CPP5:
  {
    int pin = var.substring(3).toInt();
    newResponse.response = String(theDController->getControllerPinPin(pin));
    break;
  }
  case CDC_CMD_CPM0:
  case CDC_CMD_CPM1:
  case CDC_CMD_CPM2:
  case CDC_CMD_CPM3:
  case CDC_CMD_CPM4:
  case CDC_CMD_CPM5:
  {
    int pin = var.substring(3).toInt();
    newResponse.response = String((int)theDController->getControllerPinMode(pin));
    break;
  }
  case CDC_CMD_CPO0:
  case CDC_CMD_CPO1:
  case CDC_CMD_CPO2:
  case CDC_CMD_CPO3:
  case CDC_CMD_CPO4:
  case CDC_CMD_CPO5:
  {
    int pin = var.substring(3).toInt();
    newResponse.response = String(theDController->getControllerPinOutput(pin));
    break;
  }
  case CDC_CMD_PWDH:
  {
    newResponse.response = String(theSetup->getPasswordHash());
    break;
  }
  case CDC_CMD_LEDH:
  {
    newResponse.response = String(theSetup->getStatusLEDHigh());
    break;
  }
  case CDC_CMD_FWUP:
  {
    newResponse.response = String(httpFirmwareUpdateAvailable());
    break;
  }
  case CDC_CMD_UURL:
  {
    newResponse.response = String(theSetup->getHttpOTAURL());
    break;
  }
  case CDC_CMD_SDAP:
  {
    newResponse.response = String(theSetup->gethumiditySensorSDAPin());
    break;
  }
  case CDC_CMD_SCLP:
  {
    newResponse.response = String(theSetup->getHumiditySensorSCLPin());
    break;
  }
  default:
    LOG_ALERT("getCmdProcessor", "GET function not supported for: " << var);
    return newResponse;
    break;
  }

  newResponse.units = String(cmdToProcess->units);
  return newResponse;
}

//************************************************************************************************
// Process CDC set commands
//************************************************************************************************
bool setCmdProcessor(const String &var, String newValue, cmdCaller caller)
{
  CDCCommand *cmdToProcess = findCDCCommand(var.c_str(), var.length());
  uint8_t command;

  if ((caller < 0) || ( caller >= MAXCMDCALLERS))
  {
    LOG_DEBUG("setCmdProcessor", "Invalid SET command caller: " << caller);
    return false;
  }

  if (cmdToProcess == nullptr)
  {
    LOG_DEBUG("setCmdProcessor", "Command not found: " << var);
    return false;
  }

  LOG_DEBUG("setCmdProcessor", "SET Command: " << var << "  Value: " << newValue);

  command = cmdToProcess->number;
  LOG_DEBUG("setCmdProcessor", "SET Command: " << var << " maps to " << command);

  if ((caller == LOADCONFIG) && (cmdToProcess->saveToConfig == 0 ))
  {
    LOG_DEBUG("setCmdProcessor", "Command cannot be loaded from config file: " << var);
    return false;
  }

  switch (command)
  {
  case CDC_CMD_ATPQ:
  {

    if (theSetup->getCurrentWeatherSource() != EXTERNALSOURCE )
    {
      LOG_ALERT("setCmdProcessor", "Weather Source must be EXTERNALSOURCE to set ATPQ");
      return false;
    }
    else
    {
      bool doUpdateOutput = (theSetup->getAmbientTemperatureWQ() != newValue.toFloat());
      // Want to set last update every call
      theSetup->setAmbientTemperatureWQ(newValue.toFloat());
      if (doUpdateOutput)
      {
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
        cmdPostProcessQueue.doUpdateOutput = true;
#else
        theDController->updateOutput();
#endif
      }
    }
    break;
  }
  case CDC_CMD_HU:
  {

    if (theSetup->getCurrentWeatherSource() != EXTERNALSOURCE )
    {
      LOG_ALERT("setCmdProcessor", "Weather Source must be EXTERNALSOURCE to set HU");
      return false;
    }
    else
    {
      bool doUpdateOutput = (theSetup->getHumidity() != newValue.toFloat());
      // Want to update the last weather update info every call
      theSetup->setHumidity(newValue.toFloat());

      if (doUpdateOutput)
      {
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
        cmdPostProcessQueue.doUpdateOutput = true;
#else
        theDController->updateOutput();
#endif
      }
    }
    break;
  }
  case CDC_CMD_SP:
  {
    float oldValue = theDController->getSetPoint();
      
    if (oldValue != newValue.toFloat())
    {
      theDController->setSetPoint(newValue.toFloat());
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
    cmdPostProcessQueue.doUpdateOutput = true;
#else
      theDController->updateOutput();
#endif
    }
    break;
  }
  case CDC_CMD_TPO:
  {
    float oldValue = theDController->getTrackPointOffset();
      
    if (oldValue != newValue.toFloat())
    {
      theDController->setTrackPointOffset(newValue.toFloat());
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
    cmdPostProcessQueue.doUpdateOutput = true;
#else
      theDController->updateOutput();
#endif
    }
    break;
  }
  case CDC_CMD_TKR:
  {
    float oldValue = theDController->getTrackingRange();
      
    if (oldValue != newValue.toFloat())
    {
      theDController->setTrackingRange(newValue.toFloat());
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
    cmdPostProcessQueue.doUpdateOutput = true;
#else
      theDController->updateOutput();
#endif
    }
    break;
  }
  case CDC_CMD_DCO:
  {
    float oldValue = theDController->getOutput();
      
    if (oldValue != newValue.toFloat())
    {
      theDController->updateOutput(newValue.toInt());
    }
    break;
  }
  case CDC_CMD_WS:
  {
    int oldValue = (int)theSetup->getWeatherSource();
    if (oldValue != newValue.toInt())
    {
      theSetup->setWeatherSource((weatherSource)newValue.toInt(), (caller == LOADCONFIG)); 
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
      cmdPostProcessQueue.doWeatherQuery = true;
      cmdPostProcessQueue.doUpdateOutput = true;
#else
      theSetup->queryWeather();
      theDController->updateOutput();
#endif
    }
    break;
  }
  case CDC_CMD_QN:
  {
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
    cmdPostProcessQueue.doWeatherQuery = true;
#else
    theSetup->queryWeather();
#endif
    break;
  }
  case CDC_CMD_DCM:
  {
    int oldValue = (int)theDController->getControllerMode();
    if (oldValue != newValue.toInt())
    {
      theDController->setControllerMode((controllerMode)newValue.toInt());
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
      cmdPostProcessQueue.doUpdateOutput = true;
#else
      theDController->updateOutput();
#endif
    }
    break;
  }
  case CDC_CMD_DCTM:
  {
    int oldValue = (int)theDController->getTemperatureMode();
    if (oldValue != newValue.toInt())
    {
      theDController->setTemperatureMode((temperatureMode)newValue.toInt());
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
      cmdPostProcessQueue.doUpdateOutput = true;
#else
      theDController->updateOutput();
#endif
    }
    break;
  }
  case CDC_CMD_SPM:
  {
    int oldValue = (int)theDController->getSetPointMode();
    if (oldValue != newValue.toInt())
    {
      theDController->setSetPointMode((setPointMode)newValue.toInt());
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
      cmdPostProcessQueue.doUpdateOutput = true;
#else
      theDController->updateOutput();
#endif
    }
    break;
  }
  case CDC_CMD_WQE:
  {
    theSetup->setWeatherQueryEvery(newValue.toInt());
    break;
  }
  case CDC_CMD_UOE:
  {
    theSetup->setUpdateOutputEvery(newValue.toInt());
    break;
  }
  case CDC_CMD_WKEY:
  {
    theSetup->setWeatherQueryAPIKey(newValue);
    break;
  }
  case CDC_CMD_LAT:
  {
    float oldValue = atof(theSetup->getLocation().latitude);
    
    if (newValue.toFloat() != oldValue)
    {
      theSetup->setLocationLatitude(newValue.toFloat());
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
      cmdPostProcessQueue.doWeatherQuery = true;
      cmdPostProcessQueue.doUpdateOutput = true;
#else
      theSetup->queryWeather();
      theDController->updateOutput();
#endif
    }
    break;
  }
  case CDC_CMD_LON:
  {
    float oldValue = atof(theSetup->getLocation().longitude);
    
    if (newValue.toFloat() != oldValue)
    {
      theSetup->setLocationLongitude(newValue.toFloat());
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
      cmdPostProcessQueue.doWeatherQuery = true;
      cmdPostProcessQueue.doUpdateOutput = true;
#else
      theSetup->queryWeather();
      theDController->updateOutput();
#endif
    }
    break;
  }
  case CDC_CMD_LNM:
  {
    theSetup->setLocationName(newValue);
    break;
  }
  case CDC_CMD_TMZ:
  {
    theSetup->setLocationTimeZone(newValue.toInt());
    break;
  }
  case CDC_CMD_DST:
  {
    theSetup->setLocationDST(newValue.toInt());
    break;
  }
  case CDC_CMD_LED:
  {
    theSetup->setStatusLEDPin(newValue.toInt());
    break;
  }
  case CDC_CMD_NTP:
  {
    theSetup->setNTPServer(newValue);
    break;
  }
  case CDC_CMD_OMIN:
  {
    int oldValue = (int)theDController->getMinOutput();
    if (oldValue != newValue.toInt())
    {
      theDController->setMinOutput(newValue.toInt());
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
      cmdPostProcessQueue.doUpdateOutput = true;
#else
      theDController->updateOutput();
#endif
    }
    break;
  }
  case CDC_CMD_OMAX:
  {
    int oldValue = (int)theDController->getMaxOutput();
    if (oldValue != newValue.toInt())
    {
      theDController->setMaxOutput(newValue.toInt());
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
    cmdPostProcessQueue.doUpdateOutput = true;
#else
      theDController->updateOutput();
#endif
    }
    break;
  }
  case CDC_CMD_ATPX:
  {
    float oldValue = theSetup->getAmbientTemperatureExternal();
    if (oldValue != newValue.toFloat())
    {
      theSetup->setAmbientTemperatureExternal(newValue.toFloat());
      if (theDController->getTemperatureMode() == EXTERNAL_INPUT)
      {
#if defined(CDC_ENABLE_CMDQUEUE) || defined(CDC_ENABLE_WEB_SOCKETS)
        cmdPostProcessQueue.doUpdateOutput = true;
#else
        theDController->updateOutput();
#endif
      }
    }
    break;
  }
  case CDC_CMD_WQEN:
  {
    theSetup->setWeatherQueryEnabled((bool)newValue.toInt());
    break;
  }
  case CDC_CMD_CPP0:
  case CDC_CMD_CPP1:
  case CDC_CMD_CPP2:
  case CDC_CMD_CPP3:
  case CDC_CMD_CPP4:
  case CDC_CMD_CPP5:
  {
    int pin = var.substring(3).toInt();
    if (!theDController->setControllerPinPin(pin, newValue.toInt())) {
      LOG_ERROR("setCmdProcessor", "Invalid Pin number for " << var << ": " << newValue);
      return false;
    }
    break;
  }
  
  case CDC_CMD_CPM0:
  case CDC_CMD_CPM1:
  case CDC_CMD_CPM2:
  case CDC_CMD_CPM3:
  case CDC_CMD_CPM4:
  case CDC_CMD_CPM5:
  {
    int pin = var.substring(3).toInt();
    if (!theDController->setControllerPinMode(pin, (controllerPinModes)newValue.toInt())) {
      LOG_ERROR("setCmdProcessor", "Invalid Pin mode for " << var << ": " << newValue);
      return false;
    }
    break;
  }
  
  case CDC_CMD_CPO2:
  case CDC_CMD_CPO3:
  case CDC_CMD_CPO4:
  case CDC_CMD_CPO5:
  {
    int pin = var.substring(3).toInt();
    if (!theDController->setControllerPinOutput(pin, newValue.toInt())) {
      LOG_ERROR("setCmdProcessor", "Invalid Pin output for " << var << ": " << newValue);
      return false;
    }
    break;
  }
  case CDC_CMD_PWDH:
  {
    // Not allowed via TCPAPI for security reasons
    if (caller == TCPAPI) {
      return false;
    }
    theSetup->setPasswordHash(newValue);
    break;
  }
  case CDC_CMD_LEDH:
  {
    theSetup->setStatusLEDHigh(newValue.toInt());
    break;
  }
  case CDC_CMD_UURL:
  {
    // ************ => Check
    //if (caller != LOADCONFIG) {
    //  return false;
    //}
    if (caller == TCPAPI) {
      return false;
    }
    // ************ <= Check
    theSetup->setHttpOTAURL(newValue);
    break;
  }
  case CDC_CMD_SDAP:
  {
    theSetup->sethumiditySensorSDAPin(newValue.toInt());
    break;
  }
  case CDC_CMD_SCLP:
  {
    theSetup->setHumiditySensorSCLPin(newValue.toInt());
    break;
  }

  // Commands that have values in the configuration file but cannot be set 
  case CDC_CMD_FW:      // Set FW not supported but stored in the CDCConfig file for versioning 
    return false;   
    break;
  default:
  {
    LOG_ALERT("setCmdProcessor", "SET function not supported for: " << var);
    return false;
    break;
  }
  }
  
  if ((caller != LOADCONFIG) && ((bool)cmdToProcess->saveToConfig))
  {
    LOG_DEBUG("setCmdProcessor", "Set config updated for " << var << " Change to " << newValue);
    theSetup->setConfigUpdated();
  };
  return true;
}
