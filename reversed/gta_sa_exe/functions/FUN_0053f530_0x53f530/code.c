/*
 * Decompiled function
 * Entry address: 0x53f530
 * Signature: undefined FUN_0053f530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053ef80 @ 0x53ef80 | (global)
 * TYPE: short * | short
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053f530(undefined4 *param_1,short *param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_0053ef80();
  if ((param_2[4] != 0) || (param_3[4] != 0)) {
    _DAT_00b736c8 = 0xff;
  }
  if ((param_2[5] != 0) || (param_3[5] != 0)) {
    _DAT_00b736ca = 0xff;
  }
  if ((param_2[6] != 0) || (param_3[6] != 0)) {
    _DAT_00b736cc = 0xff;
  }
  if ((param_2[7] != 0) || (param_3[7] != 0)) {
    _DAT_00b736ce = 0xff;
  }
  if ((param_2[0xc] != 0) || (param_3[0xc] != 0)) {
    _DAT_00b736d8 = 0xff;
  }
  if ((param_2[0xd] != 0) || (param_3[0xd] != 0)) {
    _DAT_00b736da = 0xff;
  }
  if ((param_2[0xe] != 0) || (param_3[0xe] != 0)) {
    _DAT_00b736dc = 0xff;
  }
  if ((param_2[0xf] != 0) || (param_3[0xf] != 0)) {
    _DAT_00b736de = 0xff;
  }
  if ((param_2[0x10] != 0) || (param_3[0x10] != 0)) {
    _DAT_00b736e0 = 0xff;
  }
  if ((param_2[0x11] != 0) || (param_3[0x11] != 0)) {
    _DAT_00b736e2 = 0xff;
  }
  if ((param_2[0x12] != 0) || (param_3[0x12] != 0)) {
    _DAT_00b736e4 = 0xff;
  }
  if ((param_2[0x13] != 0) || (param_3[0x13] != 0)) {
    _DAT_00b736e6 = 0xff;
  }
  if ((param_2[0x14] != 0) || (param_3[0x14] != 0)) {
    _DAT_00b736e8 = 0xff;
  }
  if ((param_2[0x15] != 0) || (param_3[0x15] != 0)) {
    _DAT_00b736ea = 0xff;
  }
  if ((param_2[0x17] != 0) || (param_3[0x17] != 0)) {
    _DAT_00b736ee = 0xff;
  }
  if ((param_2[0x16] != 0) || (param_3[0x16] != 0)) {
    _DAT_00b736ec = 0xff;
  }
  sVar1 = *param_2;
  if (((-1 < sVar1) && (sVar2 = *param_3, -1 < sVar2)) && (DAT_00b736c0 = sVar2, sVar2 < sVar1)) {
    DAT_00b736c0 = sVar1;
  }
  sVar1 = *param_2;
  if (((sVar1 < 1) && (sVar2 = *param_3, sVar2 < 1)) && (DAT_00b736c0 = sVar1, sVar2 <= sVar1)) {
    DAT_00b736c0 = sVar2;
  }
  sVar1 = param_2[1];
  if (((-1 < sVar1) && (sVar2 = param_3[1], -1 < sVar2)) && (_DAT_00b736c2 = sVar2, sVar2 < sVar1))
  {
    _DAT_00b736c2 = sVar1;
  }
  sVar1 = param_2[1];
  if (((sVar1 < 1) && (sVar2 = param_3[1], sVar2 < 1)) && (_DAT_00b736c2 = sVar1, sVar2 <= sVar1)) {
    _DAT_00b736c2 = sVar2;
  }
  if (((0 < *param_2) && (*param_3 < 0)) || ((*param_2 < 0 && (0 < *param_3)))) {
    DAT_00b736c0 = 0;
  }
  if (((0 < param_2[1]) && (param_3[1] < 0)) || ((param_2[1] < 0 && (0 < param_3[1])))) {
    _DAT_00b736c2 = 0;
  }
  sVar1 = param_2[2];
  if (((-1 < sVar1) && (sVar2 = param_3[2], -1 < sVar2)) &&
     (DAT_00b736c4._0_2_ = sVar1, sVar1 <= sVar2)) {
    DAT_00b736c4._0_2_ = sVar2;
  }
  sVar1 = param_2[2];
  if (((sVar1 < 1) && (sVar2 = param_3[2], sVar2 < 1)) &&
     (DAT_00b736c4._0_2_ = sVar1, sVar2 <= sVar1)) {
    DAT_00b736c4._0_2_ = sVar2;
  }
  sVar1 = param_2[3];
  if (((-1 < sVar1) && (sVar2 = param_3[3], -1 < sVar2)) &&
     (DAT_00b736c4._2_2_ = sVar1, sVar1 <= sVar2)) {
    DAT_00b736c4._2_2_ = sVar2;
  }
  sVar1 = param_2[3];
  if (((sVar1 < 1) && (sVar2 = param_3[3], sVar2 < 1)) &&
     (DAT_00b736c4._2_2_ = sVar1, sVar2 <= sVar1)) {
    DAT_00b736c4._2_2_ = sVar2;
  }
  if (((0 < param_2[2]) && (param_3[2] < 0)) || ((param_2[2] < 0 && (0 < param_3[2])))) {
    DAT_00b736c4._0_2_ = 0;
  }
  if (((0 < param_2[3]) && (param_3[3] < 0)) || ((param_2[3] < 0 && (0 < param_3[3])))) {
    DAT_00b736c4._2_2_ = 0;
  }
  if ((param_2[8] != 0) || (param_3[8] != 0)) {
    DAT_00b736d0 = 0xff;
  }
  if ((param_2[9] != 0) || (param_3[9] != 0)) {
    DAT_00b736d2 = 0xff;
  }
  if ((param_2[10] != 0) || (param_3[10] != 0)) {
    DAT_00b736d4 = 0xff;
  }
  if ((param_2[0xb] != 0) || (param_3[0xb] != 0)) {
    DAT_00b736d6 = 0xff;
  }
  if (((DAT_00b736d0 != 0) || (_DAT_00b736c2 < 0)) && ((DAT_00b736d2 != 0 || (0 < _DAT_00b736c2))))
  {
    DAT_00b736d0 = 0;
    DAT_00b736d2 = 0;
    _DAT_00b736c2 = 0;
  }
  if (((DAT_00b736d4 != 0) || (DAT_00b736c0 < 0)) && ((DAT_00b736d6 != 0 || (0 < DAT_00b736c0)))) {
    DAT_00b736d4 = 0;
    DAT_00b736d6 = 0;
    DAT_00b736c0 = 0;
  }
  puVar4 = (undefined4 *)&DAT_00b736c0;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *puVar4;
    puVar4 = puVar4 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

