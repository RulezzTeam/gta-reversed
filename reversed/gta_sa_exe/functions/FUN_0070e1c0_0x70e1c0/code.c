/*
 * Decompiled function
 * Entry address: 0x70e1c0
 * Signature: undefined FUN_0070e1c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070e1c0(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 *param_5,undefined1 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = _DAT_00c4b8d8;
  uVar2 = _DAT_00c4b8d0;
  *param_1 = *param_2;
  uVar1 = param_2[3];
  param_1[2] = uVar3;
  param_1[1] = uVar1;
  param_1[3] = uVar2;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = CONCAT31(CONCAT21(CONCAT11(param_5[3],*param_5),param_5[1]),param_5[2]);
  param_1[7] = param_2[2];
  uVar1 = param_2[3];
  param_1[9] = uVar3;
  param_1[8] = uVar1;
  param_1[10] = uVar2;
  param_1[0xd] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xb] = CONCAT31(CONCAT21(CONCAT11(param_6[3],*param_6),param_6[1]),param_6[2]);
  param_1[0xe] = param_2[2];
  uVar1 = param_2[1];
  param_1[0x10] = uVar3;
  param_1[0xf] = uVar1;
  param_1[0x11] = uVar2;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x12] = CONCAT31(CONCAT21(CONCAT11(param_4[3],*param_4),param_4[1]),param_4[2]);
  param_1[0x15] = *param_2;
  uVar1 = param_2[1];
  param_1[0x17] = uVar3;
  param_1[0x16] = uVar1;
  param_1[0x18] = uVar2;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0x3f800000;
  param_1[0x19] = CONCAT31(CONCAT21(CONCAT11(param_3[3],*param_3),param_3[1]),param_3[2]);
  return;
}

