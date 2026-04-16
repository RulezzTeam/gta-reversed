/*
 * Decompiled function
 * Entry address: 0x619410
 * Signature: undefined thunk_FUN_00745270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858318 | (global)
 * CALLEE: ? @ 0x858314 | (global)
 * CALLEE: ? @ 0x858310 | (global)
 * CALLEE: ? @ 0x85830c | (global)
 * TYPE: /mmsystem.h/timecaps_tag
pack(1)
Structure timecaps_tag {
   0   UINT   4   wPeriodMin   ""
   4   U | /mmsystem.h/timecaps_tag
pack(1)
Structure timecaps_tag {
   0   UINT   4   wPeriodMin   ""
   4   UINT   4   wPeriodMax   ""
}
Length: 8 Alignment: 1
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

DWORD thunk_FUN_00745270(void)

{
  DWORD DVar1;
  timecaps_tag tStack_8;
  
  timeGetDevCaps(&tStack_8,8);
  timeBeginPeriod(tStack_8.wPeriodMin);
  DVar1 = timeGetTime();
  timeEndPeriod(tStack_8.wPeriodMin);
  return DVar1;
}

