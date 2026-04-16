/*
 * Decompiled function
 * Entry address: 0x515d80
 * Signature: undefined FUN_00515d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00515d80(uint param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return param_1 & 0xffffff00;
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    pfVar4 = (float *)(param_2 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
  }
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_1c = pfVar4[2];
  fStack_30 = *param_3 - fStack_24;
  fStack_2c = param_3[1] - fStack_20;
  uStack_c = 0;
  fStack_28 = param_3[2] - fStack_1c;
  uStack_8 = 0;
  fStack_4 = 1.0;
  FUN_0059c730(&fStack_18,&fStack_30,&uStack_c);
  FUN_0059c910();
  fStack_4 = fStack_10 * _DAT_008cc8cc;
  fStack_24 = fStack_18 * _DAT_008cc8cc + fStack_24;
  fStack_20 = fStack_14 * _DAT_008cc8cc + fStack_20;
  fStack_1c = fStack_4 + fStack_1c;
  FUN_0059c910();
  if (-0.7071 <= fStack_28) {
    if (fStack_28 <= 0.0) goto LAB_00515ee4;
    fStack_28 = 0.0;
  }
  else {
    fStack_28 = -0.7071;
    fVar3 = SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c) * 1.4142271;
    if (0.0 < fVar3) {
      fVar3 = 1.0 / fVar3;
      fStack_30 = fStack_30 * fVar3;
      fStack_2c = fVar3 * fStack_2c;
    }
  }
  FUN_0059c910();
LAB_00515ee4:
  fStack_30 = *param_3 - (fStack_24 - _DAT_008cc8c8 * fStack_30);
  fStack_2c = param_3[1] - (fStack_20 - _DAT_008cc8c8 * fStack_2c);
  fVar3 = param_3[2] - (fStack_1c - _DAT_008cc8c8 * fStack_28);
  fVar1 = SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fVar3 * fVar3);
  if ((fVar1 < _DAT_008cc8d4) && (0.0 < fVar1)) {
    fVar1 = _DAT_008cc8d4 / fVar1;
    fStack_30 = fStack_30 * fVar1;
    fStack_2c = fStack_2c * fVar1;
    fVar3 = fVar1 * fVar3;
  }
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_4 = *param_3 - fStack_30;
  param_4[1] = fVar1 - fStack_2c;
  param_4[2] = fVar2 - fVar3;
  return CONCAT31((int3)((uint)(fVar1 - fStack_2c) >> 8),1);
}

