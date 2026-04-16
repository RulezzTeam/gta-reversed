/*
 * Decompiled function
 * Entry address: 0x423940
 * Signature: undefined FUN_00423940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_00423940(int param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  char cVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  float10 fVar13;
  float10 fVar14;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  float fStack_24;
  
  iVar8 = param_1;
  if (((uint)*(ushort *)(param_1 + 0x20) + DAT_00b7cb84) % 500 <
      (DAT_00b7cb78 + (uint)*(ushort *)(param_1 + 0x20)) % 500) {
    *(undefined4 *)(param_1 + 0x9ac) = *(undefined4 *)(param_1 + 0x9a8);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar10 = (float *)(param_1 + 4);
    }
    else {
      pfVar10 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fStack_48 = *(float *)(param_1 + 0x4c) * 50.0 + pfVar10[2];
    fStack_4c = *(float *)(param_1 + 0x48) * 50.0 + pfVar10[1];
    fStack_50 = *(float *)(param_1 + 0x44) * 50.0 + *pfVar10;
    fVar13 = (float10)fcos((float10)param_2);
    fVar14 = (float10)fsin((float10)param_2);
    FUN_0059c910();
    uStack_30 = 0xc2700000;
    fStack_44 = (float)fVar13 * 60.0 + fStack_50;
    fStack_40 = (float)fVar14 * 60.0 + fStack_4c;
    fStack_3c = fStack_48 + -60.0;
    cVar9 = FUN_0056ba00(&fStack_50,&fStack_44,auStack_2c,&param_1,1,0,0,0,0,0,0,1);
    if (cVar9 != '\0') {
      fStack_24 = fStack_24 + *(float *)(iVar8 + 0x9b0);
      if (fStack_24 < *(float *)(iVar8 + 0x9ac)) {
        fStack_24 = *(float *)(iVar8 + 0x9ac);
      }
      *(float *)(iVar8 + 0x9ac) = fStack_24;
    }
  }
  fVar13 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(iVar8 + 0x14) + 0x10),
                                 *(undefined4 *)(*(int *)(iVar8 + 0x14) + 0x14));
  if (*(int *)(iVar8 + 0x14) == 0) {
    iVar11 = iVar8 + 4;
  }
  else {
    iVar11 = *(int *)(iVar8 + 0x14) + 0x30;
  }
  fVar1 = *(float *)(iVar11 + 8);
  *(undefined4 *)(iVar8 + 0x998) = 0;
  fVar1 = *(float *)(iVar8 + 0x9ac) - (*(float *)(iVar8 + 0x4c) * 100.0 + fVar1);
  if (fVar1 <= 0.0) {
    fVar1 = fVar1 * 0.2;
  }
  else {
    fVar1 = fVar1 * 0.1;
  }
  *(float *)(iVar8 + 0x998) = fVar1;
  uVar12 = _rand();
  fVar1 = ((float)(uVar12 & 0xf) - 7.0) * 0.002 + *(float *)(iVar8 + 0x998);
  *(float *)(iVar8 + 0x998) = fVar1;
  if ((1.0 <= fVar1) || (-0.3 <= fVar1)) {
    if (1.0 <= fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = -0.3;
  }
  *(float *)(iVar8 + 0x998) = fVar1;
  for (param_2 = param_2 - (float)fVar13; 3.1415927 < param_2; param_2 = param_2 - 6.2831855) {
  }
  for (; param_2 < -3.1415927; param_2 = param_2 + 6.2831855) {
  }
  param_2 = param_2 * -0.5;
  *(float *)(iVar8 + 0x98c) = param_2;
  if ((1.0 <= param_2) || (-1.0 <= param_2)) {
    if (1.0 <= param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = -1.0;
  }
  pfVar3 = *(float **)(iVar8 + 0x14);
  *(float *)(iVar8 + 0x98c) = param_2;
  pfVar10 = pfVar3 + 0xc;
  if (pfVar3 == (float *)0x0) {
    pfVar10 = (float *)(iVar8 + 4);
  }
  fVar5 = *pfVar3 * *(float *)(iVar8 + 0x44) +
          *(float *)(iVar8 + 0x48) * pfVar3[1] + *(float *)(iVar8 + 0x4c) * pfVar3[2];
  fVar6 = *(float *)(iVar8 + 0x44) * pfVar3[4] +
          *(float *)(iVar8 + 0x48) * pfVar3[5] + *(float *)(iVar8 + 0x4c) * pfVar3[6];
  fVar4 = fVar5 * 80.0 +
          pfVar3[2] * 0.0 + (param_3 - *pfVar10) * *pfVar3 + (param_4 - pfVar10[1]) * pfVar3[1];
  fVar1 = fVar6 * 80.0 +
          pfVar3[6] * 0.0 + (param_3 - *pfVar10) * pfVar3[4] + (param_4 - pfVar10[1]) * pfVar3[5];
  fVar7 = fVar4;
  if (fVar4 < 0.0) {
    fVar7 = -fVar4;
  }
  if (5.0 <= fVar7) {
    *(float *)(iVar8 + 0x994) = fVar4 * -0.02;
  }
  else {
    *(float *)(iVar8 + 0x994) = fVar5;
  }
  if ((0.75 <= *(float *)(iVar8 + 0x994)) || (-0.75 <= *(float *)(iVar8 + 0x994))) {
    if (0.75 <= *(float *)(iVar8 + 0x994)) {
      uVar2 = 0x3f400000;
    }
    else {
      uVar2 = *(undefined4 *)(iVar8 + 0x994);
    }
  }
  else {
    uVar2 = 0xbf400000;
  }
  *(undefined4 *)(iVar8 + 0x994) = uVar2;
  fVar4 = fVar1;
  if (fVar1 < 0.0) {
    fVar4 = -fVar1;
  }
  if (5.0 <= fVar4) {
    *(float *)(iVar8 + 0x990) = fVar1 * -0.015;
  }
  else {
    *(float *)(iVar8 + 0x990) = fVar6;
  }
  if ((*(float *)(iVar8 + 0x990) < 0.5) && (*(float *)(iVar8 + 0x990) < -0.5)) {
    *(undefined4 *)(iVar8 + 0x990) = 0xbf000000;
    return;
  }
  if (0.5 <= *(float *)(iVar8 + 0x990)) {
    *(undefined4 *)(iVar8 + 0x990) = 0x3f000000;
    return;
  }
  *(undefined4 *)(iVar8 + 0x990) = *(undefined4 *)(iVar8 + 0x990);
  return;
}

