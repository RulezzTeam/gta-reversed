/*
 * Decompiled function
 * Entry address: 0x7fb060
 * Signature: undefined FUN_007fb060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_007fb060(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_00c97b24 + 0x74))(0,param_1,0);
  if (iVar1 != 0) {
    *(int *)(DAT_00c980d8 + 0x28 + DAT_00c97b24) = *(int *)(DAT_00c980d8 + 0x28 + DAT_00c97b24) + 1;
    *(undefined4 *)(DAT_00c980d8 + *(int *)(DAT_00c980d8 + 0x28 + DAT_00c97b24) * 4 + DAT_00c97b24)
         = param_1;
    return param_1;
  }
  return 0;
}

