/*
 * Decompiled function
 * Entry address: 0x80a470
 * Signature: undefined FUN_0080a470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

uint FUN_0080a470(undefined *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_00884f6a;
  }
  iVar1 = (**(code **)(DAT_00c97b24 + 0x120))(param_1);
  return iVar1 + 4U & 0xfffffffc;
}

