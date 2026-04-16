/*
 * Decompiled function
 * Entry address: 0x668e80
 * Signature: undefined FUN_00668e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_00668e80(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((*(byte *)(in_ECX + 0xb) & 1) != 0) {
    iVar1 = (**(code **)(*in_ECX + 0x24))(param_1);
    return iVar1;
  }
  iVar1 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar1 == 900) {
    *(int *)(in_ECX[2] + 8) = in_ECX[3];
  }
  return in_ECX[2];
}

