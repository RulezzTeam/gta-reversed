/*
 * Decompiled function
 * Entry address: 0x433280
 * Signature: undefined FUN_00433280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_004325c0 @ 0x4325c0 | (global)
 * CALLEE: FUN_00427fe0 @ 0x427fe0 | (global)
 * CALLEE: FUN_004224e0 @ 0x4224e0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_00433280(float param_1,undefined4 param_2,float param_3,float param_4,float *param_5,
                 float *param_6,float *param_7,undefined1 *param_8)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined1 *puVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  
  puVar7 = param_8;
  iVar6 = (int)param_1;
  *param_8 = 0;
  iVar9 = *(int *)((int)param_1 + 0x14);
  param_8 = *(undefined1 **)(iVar9 + 0x14);
  param_1 = *(float *)(iVar9 + 0x10);
  fVar1 = SQRT(param_1 * param_1 + (float)param_8 * (float)param_8);
  if (fVar1 == 0.0) {
    param_1 = 1.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    param_1 = fVar1 * param_1;
    param_8 = (undefined1 *)(fVar1 * (float)param_8);
  }
  iVar10 = iVar9 + 0x30;
  if (iVar9 == 0) {
    iVar10 = iVar6 + 4;
    pfVar8 = (float *)(iVar6 + 4);
  }
  else {
    pfVar8 = (float *)(iVar9 + 0x30);
  }
  fVar11 = (float10)FUN_0053cc70(param_3 - *pfVar8,param_4 - *(float *)(iVar10 + 4));
  fVar12 = (float10)FUN_0053cc70(param_1,param_8);
  fVar1 = (float)fVar12;
  cVar2 = *(char *)(iVar6 + 0x3b9);
  if (((cVar2 == '\x02') || (cVar2 == '\x05')) || (cVar2 == '\x06')) {
    fVar11 = (float10)FUN_004325c0(iVar6,param_2,(float)fVar11,fVar1,0x3f800000);
  }
  else {
    fVar11 = (float10)(float)fVar11;
  }
  fVar11 = fVar11 - (float10)fVar1;
  if (fVar11 < (float10)-3.1415927) {
    do {
      fVar11 = fVar11 + (float10)6.2831855;
    } while (fVar11 < (float10)-3.1415927);
  }
  if ((float10)3.1415927 < fVar11) {
    do {
      fVar11 = fVar11 - (float10)6.2831855;
    } while ((float10)3.1415927 < fVar11);
  }
  param_8 = (undefined1 *)(float)fVar11;
  if (0.3 < SQRT(*(float *)(iVar6 + 0x4c) * *(float *)(iVar6 + 0x4c) +
                 *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48) +
                 *(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44))) {
    if (fVar11 < (float10)0.0) {
      fVar11 = -fVar11;
    }
    if ((float10)0.7 < fVar11) {
      *puVar7 = 1;
    }
  }
  fVar11 = (float10)FUN_00427fe0(iVar6);
  if ((float10)(float)param_8 < -fVar11) {
    param_8 = (undefined1 *)(float)-fVar11;
  }
  if (fVar11 < (float10)(float)param_8) {
    param_8 = (undefined1 *)(float)fVar11;
  }
  iVar10 = *(int *)(iVar6 + 0x14);
  iVar9 = iVar10 + 0x30;
  if (iVar10 == 0) {
    iVar9 = iVar6 + 4;
    pfVar8 = (float *)(iVar6 + 4);
  }
  else {
    pfVar8 = (float *)(iVar10 + 0x30);
  }
  fVar11 = (float10)FUN_0053cc70(param_3 - *pfVar8,param_4 - *(float *)(iVar9 + 4),0x3ecccccd,
                                 0x3f99999a,0x3ecccccd);
  fVar11 = (float10)FUN_004224e0((float)(fVar11 - (float10)fVar1));
  fVar1 = *(float *)(iVar6 + 0x4c);
  fVar4 = *(float *)(iVar6 + 0x48);
  fVar5 = *(float *)(iVar6 + 0x44);
  bVar3 = *(byte *)(iVar6 + 0x3d0);
  *param_7 = 0.0;
  fVar1 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar1 * fVar1) * 60.0;
  fVar11 = fVar11 * (float10)bVar3 - (float10)fVar1;
  if (fVar11 <= (float10)0.0) {
    fVar11 = fVar11 * (float10)-0.05;
    *param_6 = 0.0;
    if ((float10)0.5 < fVar11) {
      fVar11 = (float10)0.5;
    }
    *param_7 = (float)fVar11;
    *param_5 = (float)param_8;
    return;
  }
  if (25.0 <= fVar1) {
    *param_6 = 1.0;
  }
  else {
    fVar12 = (float10)0.1 * fVar11;
    if ((float10)1.0 < fVar12) {
      fVar12 = (float10)1.0;
    }
    *param_6 = (float)fVar12;
  }
  if (((*(int *)(iVar6 + 0x594) == 10) && ((float10)3.0 < fVar11)) &&
     (*(float *)(iVar6 + 0x818) < 0.0 != (*(float *)(iVar6 + 0x818) == 0.0))) {
    *(undefined4 *)(iVar6 + 0x818) = 0x41200000;
    *param_5 = (float)param_8;
    return;
  }
  *param_5 = (float)param_8;
  return;
}

