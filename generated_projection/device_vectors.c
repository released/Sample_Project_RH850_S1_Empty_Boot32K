#include "device_platform.h"
#include "custom_func.h"
#pragma interrupt Device_TimerIsr(enable=false, fpu=true, callt=false)
void Device_TimerIsr(void)
{
    Device_TickIsr();
}
#pragma interrupt Device_UnhandledIsr(enable=false, fpu=true, callt=false)
void Device_UnhandledIsr(void)
{
    DI();
    for (;;)
    {
        NOP();
    }
}
#pragma section const "EIINTTBL"
void (* const INT_Vectors[128])(void) = {
    Device_UnhandledIsr, /* 0 */
    Device_UnhandledIsr, /* 1 */
    Device_UnhandledIsr, /* 2 */
    Device_UnhandledIsr, /* 3 */
    Device_UnhandledIsr, /* 4 */
    Device_UnhandledIsr, /* 5 */
    Device_UnhandledIsr, /* 6 */
    Device_UnhandledIsr, /* 7 */
    Device_UnhandledIsr, /* 8 */
    Device_UnhandledIsr, /* 9 */
    Device_UnhandledIsr, /* 10 */
    Device_UnhandledIsr, /* 11 */
    Device_UnhandledIsr, /* 12 */
    Device_UnhandledIsr, /* 13 */
    Device_UnhandledIsr, /* 14 */
    Device_UnhandledIsr, /* 15 */
    Device_UnhandledIsr, /* 16 */
    Device_UnhandledIsr, /* 17 */
    Device_UnhandledIsr, /* 18 */
    Device_UnhandledIsr, /* 19 */
    Device_UnhandledIsr, /* 20 */
    Device_UnhandledIsr, /* 21 */
    Device_UnhandledIsr, /* 22 */
    Device_UnhandledIsr, /* 23 */
    Device_UnhandledIsr, /* 24 */
    Device_UnhandledIsr, /* 25 */
    Device_UnhandledIsr, /* 26 */
    Device_UnhandledIsr, /* 27 */
    Device_UnhandledIsr, /* 28 */
    Device_UnhandledIsr, /* 29 */
    Device_UnhandledIsr, /* 30 */
    Device_UnhandledIsr, /* 31 */
    Device_UnhandledIsr, /* 32 */
    Device_UnhandledIsr, /* 33 */
    Device_UnhandledIsr, /* 34 */
    Device_UnhandledIsr, /* 35 */
    Device_UnhandledIsr, /* 36 */
    Device_UnhandledIsr, /* 37 */
    Device_UnhandledIsr, /* 38 */
    Device_UnhandledIsr, /* 39 */
    Device_UnhandledIsr, /* 40 */
    Device_UnhandledIsr, /* 41 */
    Device_UnhandledIsr, /* 42 */
    Device_UnhandledIsr, /* 43 */
    Device_UnhandledIsr, /* 44 */
    Device_UnhandledIsr, /* 45 */
    Device_UnhandledIsr, /* 46 */
    Device_UnhandledIsr, /* 47 */
    Device_UnhandledIsr, /* 48 */
    Device_UnhandledIsr, /* 49 */
    Device_UnhandledIsr, /* 50 */
    Device_UnhandledIsr, /* 51 */
    Device_UnhandledIsr, /* 52 */
    Device_UnhandledIsr, /* 53 */
    Device_UnhandledIsr, /* 54 */
    Device_UnhandledIsr, /* 55 */
    Device_UnhandledIsr, /* 56 */
    Device_UnhandledIsr, /* 57 */
    Device_UnhandledIsr, /* 58 */
    Device_UnhandledIsr, /* 59 */
    Device_UnhandledIsr, /* 60 */
    Device_UnhandledIsr, /* 61 */
    Device_UnhandledIsr, /* 62 */
    Device_UnhandledIsr, /* 63 */
    Device_UnhandledIsr, /* 64 */
    Device_UnhandledIsr, /* 65 */
    Device_UnhandledIsr, /* 66 */
    Device_UnhandledIsr, /* 67 */
    Device_UnhandledIsr, /* 68 */
    Device_UnhandledIsr, /* 69 */
    Device_UnhandledIsr, /* 70 */
    Device_UnhandledIsr, /* 71 */
    Device_UnhandledIsr, /* 72 */
    Device_UnhandledIsr, /* 73 */
    Device_UnhandledIsr, /* 74 */
    Device_UnhandledIsr, /* 75 */
    Device_UnhandledIsr, /* 76 */
    Device_UnhandledIsr, /* 77 */
    Device_UnhandledIsr, /* 78 */
    Device_UnhandledIsr, /* 79 */
    Device_UnhandledIsr, /* 80 */
    Device_UnhandledIsr, /* 81 */
    Device_UnhandledIsr, /* 82 */
    Device_UnhandledIsr, /* 83 */
    Device_TimerIsr, /* 84 */
    Device_UnhandledIsr, /* 85 */
    Device_UnhandledIsr, /* 86 */
    Device_UnhandledIsr, /* 87 */
    Device_UnhandledIsr, /* 88 */
    Device_UnhandledIsr, /* 89 */
    Device_UnhandledIsr, /* 90 */
    Device_UnhandledIsr, /* 91 */
    Device_UnhandledIsr, /* 92 */
    Device_UnhandledIsr, /* 93 */
    Device_UnhandledIsr, /* 94 */
    Device_UnhandledIsr, /* 95 */
    Device_UnhandledIsr, /* 96 */
    Device_UnhandledIsr, /* 97 */
    Device_UnhandledIsr, /* 98 */
    Device_UnhandledIsr, /* 99 */
    Device_UnhandledIsr, /* 100 */
    Device_UnhandledIsr, /* 101 */
    Device_UnhandledIsr, /* 102 */
    Device_UnhandledIsr, /* 103 */
    Device_UnhandledIsr, /* 104 */
    Device_UnhandledIsr, /* 105 */
    Device_UnhandledIsr, /* 106 */
    Device_UnhandledIsr, /* 107 */
    Device_UnhandledIsr, /* 108 */
    Device_UnhandledIsr, /* 109 */
    Device_UnhandledIsr, /* 110 */
    Device_UnhandledIsr, /* 111 */
    Device_UnhandledIsr, /* 112 */
    Device_UnhandledIsr, /* 113 */
    Device_UnhandledIsr, /* 114 */
    Device_UnhandledIsr, /* 115 */
    Device_UnhandledIsr, /* 116 */
    Device_UnhandledIsr, /* 117 */
    Device_UnhandledIsr, /* 118 */
    Device_UnhandledIsr, /* 119 */
    Device_UnhandledIsr, /* 120 */
    Device_UnhandledIsr, /* 121 */
    Device_UnhandledIsr, /* 122 */
    Device_UnhandledIsr, /* 123 */
    Device_UnhandledIsr, /* 124 */
    Device_UnhandledIsr, /* 125 */
    Device_UnhandledIsr, /* 126 */
    Device_UnhandledIsr, /* 127 */
};
#pragma section default