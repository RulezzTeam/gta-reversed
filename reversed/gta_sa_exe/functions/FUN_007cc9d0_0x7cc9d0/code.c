/*
 * Decompiled function
 * Entry address: 0x7cc9d0
 * Signature: undefined FUN_007cc9d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007cc010 @ 0x7cc010 | (global)
 * TYPE: int | int
 */

int FUN_007cc9d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_007cc010(*(undefined4 *)(param_1 + 0x14));
  return *(int *)(param_1 + 4) * 0x20 + iVar1 + 4;
}

