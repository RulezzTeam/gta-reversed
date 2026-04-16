/*
 * Decompiled function
 * Entry address: 0x8326f5
 * Signature: tm * _localtime(time_t * _Time)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00835932 @ 0x835932 | (global)
 * CALLEE: _gmtime @ 0x835ca8 | (global)
 * CALLEE: FUN_00835976 @ 0x835976 | (global)
 * TYPE: time_t * | time_t
 * TYPE: tm * | tm
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _localtime
   
   Library: Visual Studio 2003 Release */

tm * __cdecl _localtime(time_t *_Time)

{
  time_t *_Time_00;
  tm *ptVar1;
  int iVar2;
  
  _Time_00 = _Time;
  if ((int)*_Time < 0) {
    ptVar1 = (tm *)0x0;
  }
  else {
    FUN_00835932();
    iVar2 = (int)*_Time_00;
    if ((iVar2 < 0x3f481) || (0x7ffc0b7e < iVar2)) {
      ptVar1 = _gmtime(_Time_00);
      if ((DAT_008e3aec == 0) || (iVar2 = FUN_00835976(ptVar1), iVar2 == 0)) {
        _Time = (time_t *)(ptVar1->tm_sec - _DAT_008e3ae8);
      }
      else {
        _Time = (time_t *)((ptVar1->tm_sec - DAT_008e3af0) - _DAT_008e3ae8);
        ptVar1->tm_isdst = 1;
      }
      iVar2 = (int)_Time % 0x3c;
      ptVar1->tm_sec = iVar2;
      if (iVar2 < 0) {
        ptVar1->tm_sec = iVar2 + 0x3c;
        _Time = (time_t *)((int)_Time + -0x3c);
      }
      _Time = (time_t *)((int)_Time / 0x3c + ptVar1->tm_min);
      iVar2 = (int)_Time % 0x3c;
      ptVar1->tm_min = iVar2;
      if (iVar2 < 0) {
        ptVar1->tm_min = iVar2 + 0x3c;
        _Time = (time_t *)((int)_Time + -0x3c);
      }
      _Time = (time_t *)((int)_Time / 0x3c + ptVar1->tm_hour);
      iVar2 = (int)_Time % 0x18;
      ptVar1->tm_hour = iVar2;
      if (iVar2 < 0) {
        ptVar1->tm_hour = iVar2 + 0x18;
        _Time = _Time + -3;
      }
      iVar2 = (int)_Time / 0x18;
      if (iVar2 < 1) {
        if (-1 < iVar2) {
          return ptVar1;
        }
        ptVar1->tm_wday = (ptVar1->tm_wday + 7 + iVar2) % 7;
        ptVar1->tm_mday = ptVar1->tm_mday + iVar2;
        if (ptVar1->tm_mday < 1) {
          ptVar1->tm_year = ptVar1->tm_year + -1;
          ptVar1->tm_mday = ptVar1->tm_mday + 0x1f;
          ptVar1->tm_yday = 0x16c;
          ptVar1->tm_mon = 0xb;
          return ptVar1;
        }
      }
      else {
        ptVar1->tm_wday = (ptVar1->tm_wday + iVar2) % 7;
        ptVar1->tm_mday = ptVar1->tm_mday + iVar2;
      }
      ptVar1->tm_yday = ptVar1->tm_yday + iVar2;
    }
    else {
      _Time = (time_t *)(iVar2 - _DAT_008e3ae8);
      ptVar1 = _gmtime((time_t *)&_Time);
      if ((DAT_008e3aec != 0) && (iVar2 = FUN_00835976(ptVar1), iVar2 != 0)) {
        _Time = (time_t *)((int)_Time - DAT_008e3af0);
        ptVar1 = _gmtime((time_t *)&_Time);
        ptVar1->tm_isdst = 1;
      }
    }
  }
  return ptVar1;
}

