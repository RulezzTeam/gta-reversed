/*
 * Decompiled function
 * Entry address: 0x727a00
 * Signature: undefined FUN_00727a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_00727a00(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 *param_5,undefined1 *param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_00c80460;
  *param_1 = *param_2;
  uVar1 = param_2[3];
  param_1[2] = uVar2;
  param_1[1] = uVar1;
  param_1[3] = DAT_00c80464;
  param_1[5] = param_7;
  param_1[6] = param_8;
  param_1[4] = CONCAT31(CONCAT21(CONCAT11(param_5[3],*param_5),param_5[1]),param_5[2]);
  param_1[7] = param_2[2];
  uVar1 = param_2[3];
  param_1[9] = uVar2;
  param_1[8] = uVar1;
  param_1[10] = DAT_00c80464;
  param_1[0xc] = param_9;
  param_1[0xd] = param_10;
  param_1[0xb] = CONCAT31(CONCAT21(CONCAT11(param_6[3],*param_6),param_6[1]),param_6[2]);
  param_1[0xe] = param_2[2];
  uVar1 = param_2[1];
  param_1[0x10] = uVar2;
  param_1[0xf] = uVar1;
  param_1[0x11] = DAT_00c80464;
  param_1[0x13] = param_13;
  param_1[0x14] = param_14;
  param_1[0x12] = CONCAT31(CONCAT21(CONCAT11(param_4[3],*param_4),param_4[1]),param_4[2]);
  param_1[0x15] = *param_2;
  uVar1 = param_2[1];
  param_1[0x17] = uVar2;
  param_1[0x16] = uVar1;
  param_1[0x18] = DAT_00c80464;
  param_1[0x1a] = param_11;
  param_1[0x1b] = param_12;
  param_1[0x19] = CONCAT31(CONCAT21(CONCAT11(param_3[3],*param_3),param_3[1]),param_3[2]);
  return;
}

