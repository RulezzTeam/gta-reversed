/*
 * Decompiled function
 * Entry address: 0x7b97b6
 * Signature: undefined FUN_007b97b6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007c3737 @ 0x7c3737 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_007b97b6(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2;
  FUN_007c3737();
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(ulonglong *)(param_1 + 5) = CONCAT44(uVar1,param_2);
  param_1[7] = 0;
  param_1[8] = 0;
  *(ulonglong *)(param_1 + 9) = CONCAT44(param_2,uVar1) ^ 0x80000000;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  return;
}

