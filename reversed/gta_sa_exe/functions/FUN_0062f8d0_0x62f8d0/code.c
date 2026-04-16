/*
 * Decompiled function
 * Entry address: 0x62f8d0
 * Signature: undefined FUN_0062f8d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0062f8d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if ((iVar1 != 0xcb) && (iVar1 != 0x2c5)) {
    return 0;
  }
  uVar2 = (**(code **)(*in_ECX + 0x24))(param_1);
  return uVar2;
}

