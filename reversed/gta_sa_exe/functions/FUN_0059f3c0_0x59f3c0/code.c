/*
 * Decompiled function
 * Entry address: 0x59f3c0
 * Signature: undefined FUN_0059f3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556000 @ 0x556000 | (global)
 * TYPE: int | int
 */

undefined4 FUN_0059f3c0(void)

{
  int iVar1;
  
  iVar1 = FUN_00556000();
  return (&DAT_00b76bd0)[iVar1 * 0xca];
}

