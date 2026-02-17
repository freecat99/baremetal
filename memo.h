#include<windows.h>

class hw_memo{
    const int DIV = 1024; 

    public:
        MEMORYSTATUSEX statex;
        int mem;
        int memoryLoad;
        long long totalPhysical;
        long long availPhysical;
        long long totalPageFile;
        long long availPageFile;
        long long totalVirtual;
        long long availVirtual;

        hw_memo(){
            
            statex.dwLength = sizeof (statex);

            mem = GlobalMemoryStatusEx (&statex);
            
            memoryLoad = statex.dwMemoryLoad;
            totalPhysical = statex.ullTotalPhys/DIV;
            availPhysical = statex.ullAvailPhys/DIV;
            totalPageFile = statex.ullTotalPageFile/DIV;
            availPageFile = statex.ullAvailPageFile/DIV;
            totalVirtual = statex.ullTotalVirtual/DIV;
            availVirtual = statex.ullAvailVirtual/DIV;
        }        

};
