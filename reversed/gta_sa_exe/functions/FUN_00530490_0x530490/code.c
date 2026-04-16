/*
 * Decompiled function
 * Entry address: 0x530490
 * Signature: undefined FUN_00530490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052f5f0 @ 0x52f5f0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_00530490(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  FUN_0052f5f0(param_1);
  iVar1 = param_1 * 0x20 + in_ECX;
  uVar2 = (uint)(*(int *)(param_1 * 0x20 + 0xb70 + in_ECX) != 0x420);
  if (*(int *)(iVar1 + 0xb78) != 0x420) {
    uVar2 = uVar2 + 1;
  }
  if (*(int *)((param_1 + 0x5c) * 0x20 + in_ECX) != 0) {
    uVar2 = uVar2 + 1;
  }
  if (*(int *)(iVar1 + 0xb88) != 0) {
    uVar2 = uVar2 + 1;
  }
  param_3 = param_3 + param_1 * 4;
  *(undefined4 *)(in_ECX + 0xb70 + param_3 * 8) = param_2;
  *(uint *)(in_ECX + 0xb74 + param_3 * 8) = uVar2 + 1;
  return;
}

