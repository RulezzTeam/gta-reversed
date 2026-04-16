/*
 * Decompiled function
 * Entry address: 0x5617a0
 * Signature: undefined FUN_005617a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580c8 | (global)
 * TYPE: typedef LARGE_INTEGER _LARGE_INTEGER | typedef LARGE_INTEGER _LARGE_INTEGER
 */

LARGE_INTEGER FUN_005617a0(void)

{
  LARGE_INTEGER LStack_8;
  
  QueryPerformanceCounter(&LStack_8);
  return (LARGE_INTEGER)LStack_8.QuadPart;
}

