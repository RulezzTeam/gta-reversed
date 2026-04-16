/*
 * Decompiled function
 * Entry address: 0x781f36
 * Signature: undefined FUN_00781f36(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

uint FUN_00781f36(int *param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = (uint)(param_2 == 0);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 4))(param_2);
  }
  return uVar1;
}

