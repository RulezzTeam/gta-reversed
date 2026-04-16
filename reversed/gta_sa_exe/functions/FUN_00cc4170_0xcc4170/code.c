/*
 * Decompiled function
 * Entry address: 0xcc4170
 * Signature: undefined FUN_00cc4170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc41b0 @ 0xcc41b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00cc4170(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00cc41b0(param_1,param_2);
  if ((iVar1 < 0) || (*(int *)(&DAT_013903e4 + iVar1 * 8) != param_1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(&DAT_013903e0 + iVar1 * 8);
  }
  return uVar2;
}

