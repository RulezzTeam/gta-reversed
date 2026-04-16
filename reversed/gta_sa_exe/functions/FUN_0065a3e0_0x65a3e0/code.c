/*
 * Decompiled function
 * Entry address: 0x65a3e0
 * Signature: undefined FUN_0065a3e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040113d @ 0x659620 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0065a3e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if ((iVar1 != 200) && (iVar1 != 0xca)) {
    if (iVar1 == 0x1a7) {
      uVar2 = thunk_FUN_0040113d(0xca,param_1);
      return uVar2;
    }
    return 0;
  }
  uVar2 = thunk_FUN_0040113d(0x516,param_1);
  return uVar2;
}

