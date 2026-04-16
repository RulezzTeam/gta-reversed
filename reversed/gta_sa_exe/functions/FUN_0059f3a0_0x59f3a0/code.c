/*
 * Decompiled function
 * Entry address: 0x59f3a0
 * Signature: undefined FUN_0059f3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556000 @ 0x556000 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0059f3a0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00556000();
  *(undefined4 *)(&DAT_00b76bd4 + iVar1 * 0x328) = param_1;
  return;
}

