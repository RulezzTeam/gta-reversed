/*
 * Decompiled function
 * Entry address: 0x804250
 * Signature: undefined FUN_00804250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 */

uint * FUN_00804250(uint *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 0x60))(param_1,param_2,0);
  if (iVar1 != 0) {
    if ((*(byte *)(param_2 + 0x22) & 1) != 0) {
      *param_1 = *param_1 | 2;
    }
    return param_1;
  }
  return (uint *)0x0;
}

