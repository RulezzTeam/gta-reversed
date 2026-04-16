/*
 * Decompiled function
 * Entry address: 0x620e00
 * Signature: undefined FUN_00620e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_00620e00(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((char)in_ECX[3] != '\0') {
    iVar1 = (**(code **)(*in_ECX + 0x24))(param_1);
    return iVar1;
  }
  (**(code **)(*(int *)in_ECX[2] + 0x10))();
  return in_ECX[2];
}

