/*
 * Decompiled function
 * Entry address: 0x631c40
 * Signature: undefined FUN_00631c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00631b60 @ 0x631b60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00631c40(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 400) {
    uVar2 = FUN_00631b60(0x516,param_1);
    return uVar2;
  }
  if (iVar1 == 0x386) {
    uVar2 = FUN_00631b60(400,param_1);
    return uVar2;
  }
  return 0;
}

