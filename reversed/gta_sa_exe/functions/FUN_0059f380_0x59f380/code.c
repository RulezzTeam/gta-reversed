/*
 * Decompiled function
 * Entry address: 0x59f380
 * Signature: undefined FUN_0059f380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556000 @ 0x556000 | (global)
 * TYPE: int | int
 */

float10 FUN_0059f380(void)

{
  int iVar1;
  
  iVar1 = FUN_00556000();
  return (float10)*(float *)(&DAT_00b76bd4 + iVar1 * 0x328);
}

