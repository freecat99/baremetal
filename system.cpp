#include<bits/stdc++.h>
#include<windows.h>
#include "memo.h"
#include "batt.h"


using namespace std;
#define DIV 1024

int main(){

    hw_memo memo_info;
    hw_batt batt_info;

    cout<<"Memory running status: "<<memo_info.mem<<"\n";
    cout<<"There is "<<memo_info.memoryLoad<<" percent of memory in use.\n";
    cout<<"There are "<<memo_info.totalPhysical<<" total KB of physical memory.\n";
    cout<<"There are "<<memo_info.availPhysical<<" free KB of physical memory.\n";
    cout<<"There are "<<memo_info.availPageFile<<" free KB of paging file.\n";
    cout<<"There are "<<memo_info.availVirtual<<" free KB of virtual memory.\n";

    cout<<"charging "<<batt_info.charging<<endl;
    cout<<"battery flag "<<batt_info.battFlag<<endl;
    cout<<"battery life % "<<batt_info.battLifePercent<<endl;
    cout<<"battery saver status "<<batt_info.battSaverStatus<<endl;
    cout<<"battery lifetime(secs) "<<batt_info.battLifetime<<endl;
    cout<<"battery lifetime after full(secs) "<<batt_info.battFullLifetime<<endl;

    return 0;
}