/*
 * Decompiled function
 * Entry address: 0x49e655
 * Signature: undefined thunk_FUN_004a92a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004aa160 @ 0x4aa160 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float | float
 */

void thunk_FUN_004a92a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  int *in_ECX;
  
  fVar2 = 1.0 - DAT_008d12c0;
  *(undefined1 *)(in_ECX + 0x2e) = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
  for (iVar1 = *in_ECX; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_004aa160(param_1,fVar2 * 0.6 + 0.4,param_2);
  }
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  return;
}

