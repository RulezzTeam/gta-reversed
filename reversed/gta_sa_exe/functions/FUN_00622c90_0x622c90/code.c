/*
 * Decompiled function
 * Entry address: 0x622c90
 * Signature: undefined FUN_00622c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

undefined4 FUN_00622c90(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar1 == 0xcb) {
    return 0;
  }
  uVar2 = (**(code **)(*in_ECX + 0x24))(param_1);
  return uVar2;
}

