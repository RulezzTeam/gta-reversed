/*
 * Decompiled function
 * Entry address: 0x4d9e80
 * Signature: undefined FUN_004d9e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580c8 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: typedef LARGE_INTEGER _LARGE_INTEGER | typedef LARGE_INTEGER _LARGE_INTEGER
 */

void FUN_004d9e80(void)

{
  LARGE_INTEGER LStack_8;
  
  QueryPerformanceCounter(&LStack_8);
  LStack_8.s.HighPart = DAT_00b610fc & 0x80000000;
  LStack_8.s.LowPart = 0;
  FUN_00821b40();
  return;
}

