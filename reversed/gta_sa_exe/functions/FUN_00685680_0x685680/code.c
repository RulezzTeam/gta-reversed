/*
 * Decompiled function
 * Entry address: 0x685680
 * Signature: undefined FUN_00685680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_004017a2 @ 0x685000 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00685680(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    return 0;
  }
  uVar2 = 0;
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if ((iVar1 == 0xcb) || (iVar1 == 0x2c0)) {
    uVar2 = thunk_FUN_004017a2(0x38b,param_1);
  }
  else if (iVar1 == 0x38b) {
    uVar2 = thunk_FUN_004017a2(0xcb,param_1);
    return uVar2;
  }
  return uVar2;
}

