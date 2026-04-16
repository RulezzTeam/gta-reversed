/*
 * Decompiled function
 * Entry address: 0x6442d0
 * Signature: undefined FUN_006442d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040228c @ 0x642510 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_006442d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0x2c2) {
    uVar2 = thunk_FUN_0040228c(0x516,param_1);
    return uVar2;
  }
  if (iVar1 == 0x2c5) {
    uVar2 = thunk_FUN_0040228c(0x2c2,param_1);
    return uVar2;
  }
  return 0;
}

