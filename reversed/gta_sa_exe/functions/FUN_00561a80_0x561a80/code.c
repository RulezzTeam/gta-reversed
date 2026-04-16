/*
 * Decompiled function
 * Entry address: 0x561a80
 * Signature: undefined FUN_00561a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580c8 | (global)
 * TYPE: typedef LARGE_INTEGER _LARGE_INTEGER | typedef LARGE_INTEGER _LARGE_INTEGER
 */

int FUN_00561a80(void)

{
  LARGE_INTEGER LStack_8;
  
  QueryPerformanceCounter(&LStack_8);
  return LStack_8.s.LowPart - DAT_00b7cb38;
}

