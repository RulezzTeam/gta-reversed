/*
 * Decompiled function
 * Entry address: 0x146c3f8
 * Signature: undefined ___loctotime_t(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___tzset @ 0x146f5ff | (global)
 * CALLEE: __isindst @ 0x146f472 | (global)
 * TYPE: int | int
 * TYPE: /time.h/tm
pack(8)
Structure tm {
   0   int   4   tm_sec   ""
   4   int   4   tm_min   ""
   8   i | /time.h/tm
pack(8)
Structure tm {
   0   int   4   tm_sec   ""
   4   int   4   tm_min   ""
   8   int   4   tm_hour   ""
   12   int   4   tm_mday   ""
   16   int   4   tm_mon   ""
   20   int   4   tm_year   ""
   24   int   4   tm_wday   ""
   28   int   4   tm_yday   ""
   32   int   4   tm_isdst   ""
}
Length: 36 Alignment: 4
 */

/* Library Function - Single Match
    ___loctotime_t
   
   Library: Visual Studio 2003 Release */

int ___loctotime_t(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7)

{
  int iVar1;
  int iVar2;
  tm tStack_28;
  
  iVar2 = param_1 + -0x76c;
  if ((iVar2 < 0x46) || (0x8a < iVar2)) {
    iVar1 = -1;
  }
  else {
    param_3 = *(int *)(param_2 * 4 + 0x425b18) + param_3;
    if ((((iVar2 % 4 == 0) && (iVar2 % 100 != 0)) || (param_1 % 400 == 0)) && (2 < param_2)) {
      param_3 = param_3 + 1;
    }
    ___tzset();
    tStack_28.tm_min = param_5;
    tStack_28.tm_mon = param_2 + -1;
    iVar1 = ((param_4 +
             (iVar2 * 0x16d +
             (param_1 + -0x76d) / 4 + param_3 +
             ((param_1 + -0x641) / 400 - (param_1 + -0x76d) / 100)) * 0x18) * 0x3c + param_5) * 0x3c
            + 0x414c625f + param_6;
    tStack_28.tm_hour = param_4;
    tStack_28.tm_sec = param_6;
    if ((param_7 == 1) ||
       ((param_7 == -1 &&
        (tStack_28.tm_year = iVar2, tStack_28.tm_yday = param_3, iVar2 = __isindst(&tStack_28),
        iVar2 != 0)))) {
      iVar1 = iVar1 + -0x75000000;
    }
  }
  return iVar1;
}

