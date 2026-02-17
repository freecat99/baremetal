/* https://learn.microsoft.com/en-us/windows/win32/api/winbase/ns-winbase-system_power_status  */
#include<windows.h>

class hw_batt{
    _SYSTEM_POWER_STATUS sps;

    public:

        int charging;
        int battFlag;
        int battLifePercent;
        bool battSaverStatus;
        long long battLifetime;
        long long battFullLifetime;

        hw_batt(){

            if(GetSystemPowerStatus(&sps)){
                charging = sps.ACLineStatus; 
                battFlag = sps.BatteryFlag; 
                battLifePercent = sps.BatteryLifePercent; 
                battSaverStatus = sps.SystemStatusFlag; 
                battLifetime = sps.BatteryLifeTime; 
                battFullLifetime = sps.BatteryFullLifeTime; 
            }else{
                charging = -1;
                battFlag = -1;
                battLifePercent = -1;
                battSaverStatus = false;
                battLifetime = -1;
                battFullLifetime = -1;
            }


        }


};