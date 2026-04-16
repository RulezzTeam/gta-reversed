/*
 * Decompiled function
 * Entry address: 0x7b7003
 * Signature: undefined FUN_007b7003(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007c2ef0 @ 0x7c2ef0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_007b7003(undefined4 *param_1,uint param_2)

{
  undefined4 unaff_EBP;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  FUN_007c2ef0();
  *param_1 = uStack_10;
  param_1[1] = uStack_c;
  param_1[2] = param_2 & 0x80000000 ^ uStack_8;
  param_1[3] = unaff_EBP;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = param_2 & 0x80000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  return;
}

