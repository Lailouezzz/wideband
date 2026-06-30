#include "status.h"
#include "can.h"

void SetStatus(int, wbo::Status)
{
}

float testRemoteBatteryVoltage = 13.7f;

wbo::Status GetCurrentStatus(int)
{
    return wbo::Status::NoHeat;
}

float GetRemoteBatteryVoltage()
{
    return testRemoteBatteryVoltage;
}
