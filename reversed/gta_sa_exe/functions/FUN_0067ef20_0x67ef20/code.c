/*
 * Decompiled function
 * Entry address: 0x67ef20
 * Signature: undefined FUN_0067ef20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00514b80 @ 0x514b80 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_004e28a0 @ 0x4e28a0 | (global)
 * CALLEE: FUN_004e0ee0 @ 0x4e0ee0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067ef20(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStack_28;
  
  pfVar1 = (float *)(param_1 + 0x44);
  fVar2 = *pfVar1;
  fVar3 = *(float *)(param_1 + 0x48);
  fVar4 = *(float *)(param_1 + 0x4c);
  if (*(char *)(in_ECX + 0xd) == '\0') {
    fVar16 = _DAT_008d2f38;
    if (*(char *)(in_ECX + 0xe) < '\0') {
      fVar16 = _DAT_008d2f38 * 0.5;
    }
    iVar9 = *(int *)(param_1 + 0x14);
    fVar5 = *(float *)(param_1 + 0x8c);
    FUN_005429f0(*(float *)(iVar9 + 0x20) * 0.008 * fVar16 * fVar5 * DAT_00b7cb5c,
                 *(float *)(iVar9 + 0x24) * 0.008 * fVar16 * fVar5 * DAT_00b7cb5c,
                 *(float *)(iVar9 + 0x28) * 0.008 * fVar16 * fVar5 * DAT_00b7cb5c);
    if ('\0' < *(char *)(in_ECX + 0xe)) {
      iVar9 = *(int *)(param_1 + 0x14);
      fVar11 = (float10)fcos((float10)*(float *)(in_ECX + 0x14));
      fVar16 = *(float *)(iVar9 + 0x20);
      fVar5 = *(float *)(iVar9 + 0x24);
      fVar13 = (float10)fsin((float10)*(float *)(in_ECX + 0x14));
      fVar13 = -fVar13;
      fVar14 = *(float *)(iVar9 + 0x10);
      fVar15 = *(float *)(iVar9 + 0x14);
      fStack_28 = (float)(fVar13 * (float10)*(float *)(iVar9 + 0x18)) +
                  (float)(fVar11 * (float10)*(float *)(iVar9 + 0x28));
      if (0.75 < fStack_28) {
        fStack_28 = 0.75;
      }
      iVar8 = iVar9 + 0x30;
      if (iVar9 == 0) {
        iVar8 = param_1 + 4;
      }
      fVar12 = (float10)FUN_00514b80(2);
      if ((float10)*(float *)(iVar8 + 8) <= fVar12 + (float10)100.0) {
        fVar12 = (float10)1.0;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x14) + 0x30;
        if (*(int *)(param_1 + 0x14) == 0) {
          iVar9 = param_1 + 4;
        }
        fVar12 = (float10)FUN_00514b80(2);
        fVar12 = (float10)1.0 -
                 ((float10)*(float *)(iVar9 + 8) - (fVar12 + (float10)100.0)) * (float10)0.05;
        if (fVar12 < (float10)0.0) {
          fVar12 = (float10)0.0;
        }
      }
      fVar10 = (float10)*(float *)(param_1 + 0x8c);
      FUN_005429f0((float)((float10)((float)((float10)(float)((float10)(float)(fVar13 * (float10)
                                                  fVar14) + fVar11 * (float10)fVar16) *
                                             (float10)0.008 * fVar12) * _DAT_008d2f3c) * fVar10) *
                   DAT_00b7cb5c,
                   (float)((float10)((float)(fVar13 * (float10)fVar15) +
                                    (float)(fVar11 * (float10)fVar5)) * (float10)0.008 * fVar12 *
                           (float10)_DAT_008d2f3c * fVar10) * DAT_00b7cb5c,
                   (float)((float10)(float)((float10)(fStack_28 * 0.008) * fVar12) *
                           (float10)_DAT_008d2f3c * fVar10 * (float10)DAT_00b7cb5c));
    }
    if (*(float *)(in_ECX + 0x10) == 0.0) goto LAB_0067f43d;
    pfVar6 = *(float **)(param_1 + 0x14);
    fVar16 = *(float *)(in_ECX + 0x10);
    fVar5 = *(float *)(param_1 + 0x8c);
    fVar14 = fVar16 * *pfVar6 * 0.008 * _DAT_008d2f40 * fVar5 * DAT_00b7cb5c;
    fVar15 = fVar16 * pfVar6[1] * 0.008 * _DAT_008d2f40 * fVar5 * DAT_00b7cb5c;
    fVar16 = fVar16 * pfVar6[2] * 0.008 * _DAT_008d2f40 * fVar5 * DAT_00b7cb5c;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x14);
    fVar16 = *(float *)(param_1 + 0x8c);
    FUN_005429f0(*(float *)(iVar9 + 0x20) * 0.008 * fVar16 * DAT_00b7cb5c,
                 *(float *)(iVar9 + 0x24) * 0.008 * fVar16 * DAT_00b7cb5c,
                 *(float *)(iVar9 + 0x28) * 0.008 * fVar16 * DAT_00b7cb5c);
    fVar16 = *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
             *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) + *pfVar1 * *pfVar1;
    fVar5 = DAT_00b7cb5c * _DAT_008d2f44 * 0.008;
    if (fVar16 < fVar5 * fVar5) {
      fVar5 = fVar5 * 0.75;
    }
    if (fVar16 < fVar5 * fVar5) {
      *pfVar1 = 0.0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      goto LAB_0067f43d;
    }
    fVar7 = 1.0 / SQRT(fVar16);
    fVar16 = *(float *)(param_1 + 0x8c);
    fVar14 = fVar7 * *pfVar1 * -1.0 * fVar5 * fVar16;
    fVar15 = *(float *)(param_1 + 0x48) * -1.0 * fVar7 * fVar5 * fVar16;
    fVar16 = fVar5 * *(float *)(param_1 + 0x4c) * -1.0 * fVar7 * fVar16;
  }
  FUN_005429f0(fVar14,fVar15,fVar16);
LAB_0067f43d:
  fVar2 = (*pfVar1 - *(float *)(in_ECX + 0x30)) + (*pfVar1 - fVar2);
  fVar3 = (*(float *)(param_1 + 0x48) - *(float *)(in_ECX + 0x34)) +
          (*(float *)(param_1 + 0x48) - fVar3);
  fVar4 = (*(float *)(param_1 + 0x4c) - *(float *)(in_ECX + 0x38)) +
          (*(float *)(param_1 + 0x4c) - fVar4);
  fVar11 = (float10)FUN_00822130();
  iVar9 = *(int *)(param_1 + 0x14);
  fVar13 = (float10)fVar2 * (float10)*(float *)(iVar9 + 0x10) +
           (float10)fVar3 * (float10)*(float *)(iVar9 + 0x14) +
           (float10)fVar4 * (float10)*(float *)(iVar9 + 0x18);
  if (((*(byte *)(param_1 + 0x46c) & 1) != 0) || ((*(uint *)(param_1 + 0x46c) >> 1 & 1) != 0)) {
    fVar13 = (float10)0.0;
  }
  fVar13 = (float10)*(float *)(in_ECX + 0x24) - fVar13 * (float10)_DAT_008d2f5c;
  *(float *)(in_ECX + 0x24) = (float)fVar13;
  fVar12 = (float10)fsin((float10)*(float *)(in_ECX + 0x18));
  fVar13 = (fVar13 - fVar12 * (float10)DAT_00b7cb5c * (float10)_DAT_008d2f60) * fVar11;
  *(float *)(in_ECX + 0x24) = (float)fVar13;
  fVar13 = fVar13 * (float10)DAT_00b7cb5c + (float10)*(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x18) = (float)fVar13;
  if (fVar13 <= (float10)DAT_008d2f58) {
    if ((float)fVar13 < -DAT_008d2f58) {
      *(float *)(in_ECX + 0x18) = -DAT_008d2f58;
    }
  }
  else {
    *(float *)(in_ECX + 0x18) = DAT_008d2f58;
  }
  pfVar6 = *(float **)(param_1 + 0x14);
  fVar13 = (float10)fVar2 * (float10)*pfVar6 +
           (float10)fVar3 * (float10)pfVar6[1] + (float10)fVar4 * (float10)pfVar6[2];
  if (((*(byte *)(param_1 + 0x46c) & 1) != 0) || ((*(uint *)(param_1 + 0x46c) >> 1 & 1) != 0)) {
    fVar13 = (float10)0.0;
  }
  fVar13 = (float10)*(float *)(in_ECX + 0x28) - fVar13 * (float10)_DAT_008d2f5c;
  *(float *)(in_ECX + 0x28) = (float)fVar13;
  fVar12 = (float10)fsin((float10)*(float *)(in_ECX + 0x1c));
  fVar13 = (fVar13 - fVar12 * (float10)DAT_00b7cb5c * (float10)_DAT_008d2f60) * fVar11;
  *(float *)(in_ECX + 0x28) = (float)fVar13;
  fVar13 = fVar13 * (float10)DAT_00b7cb5c + (float10)*(float *)(in_ECX + 0x1c);
  *(float *)(in_ECX + 0x1c) = (float)fVar13;
  if (fVar13 <= (float10)DAT_008d2f58) {
    if ((float)fVar13 < -DAT_008d2f58) {
      *(float *)(in_ECX + 0x1c) = -DAT_008d2f58;
    }
  }
  else {
    *(float *)(in_ECX + 0x1c) = DAT_008d2f58;
  }
  *(float *)(in_ECX + 0x20) = (float)(fVar11 * (float10)*(float *)(in_ECX + 0x20));
  fVar11 = (float10)FUN_00822130();
  fVar2 = *pfVar1;
  fVar3 = (float)(fVar11 * (float10)*(float *)(param_1 + 0x48));
  *pfVar1 = (float)(fVar11 * (float10)fVar2);
  *(float *)(param_1 + 0x48) = fVar3;
  fVar4 = (float)(fVar11 * (float10)*(float *)(param_1 + 0x4c));
  *(float *)(param_1 + 0x4c) = fVar4;
  *(float *)(in_ECX + 0x30) = (float)(fVar11 * (float10)fVar2);
  *(float *)(in_ECX + 0x34) = fVar3;
  *(float *)(in_ECX + 0x38) = fVar4;
  if (*(char *)(in_ECX + 8) == '\0') {
    FUN_004e28a0();
    FUN_004e0ee0((float)(int)*(char *)(in_ECX + 0xe),*(undefined4 *)(in_ECX + 0x14));
  }
  return;
}

