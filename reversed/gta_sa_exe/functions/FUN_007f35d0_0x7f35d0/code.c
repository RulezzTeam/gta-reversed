/*
 * Decompiled function
 * Entry address: 0x7f35d0
 * Signature: undefined FUN_007f35d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_007f35d0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = (**(code **)(DAT_00c97b24 + 0x68))(param_1,param_2,0);
    return (undefined4 *)(-(uint)(iVar1 != 0) & (uint)param_1);
  }
  *param_1 = 0;
  return param_1;
}

