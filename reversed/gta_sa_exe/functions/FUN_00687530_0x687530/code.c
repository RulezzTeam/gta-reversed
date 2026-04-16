/*
 * Decompiled function
 * Entry address: 0x687530
 * Signature: undefined FUN_00687530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_0053fd30 @ 0x53fd30 | (global)
 * CALLEE: thunk_FUN_0156ff70 @ 0x442020 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: thunk_FUN_0040593e @ 0x441e10 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005407a0 @ 0x5407a0 | (global)
 * CALLEE: FUN_00540700 @ 0x540700 | (global)
 * CALLEE: FUN_00540720 @ 0x540720 | (global)
 * CALLEE: FUN_00692610 @ 0x692610 | (global)
 * CALLEE: FUN_00601230 @ 0x601230 | (global)
 * CALLEE: FUN_0061c5e0 @ 0x61c5e0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined1[10] | undefined1[10
 * TYPE: float10 | float10
 */

void FUN_00687530(float param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  float *pfVar14;
  int in_ECX;
  float10 fVar15;
  unkbyte10 Var16;
  float10 fVar17;
  float fStack_14;
  float fStack_10;
  
  iVar5 = (int)param_1;
  iVar11 = FUN_00600f30();
  if (iVar11 == 0) {
    return;
  }
  piVar12 = (int *)FUN_00743c60(*(undefined4 *)
                                 (*(char *)((int)param_1 + 0x718) * 0x1c + 0x5a0 + (int)param_1),1);
  iVar3 = *piVar12;
  FUN_00609560();
  sVar9 = FUN_0053fc90();
  sVar10 = FUN_0053fd30();
  fStack_14 = (float)(int)sVar9 * 0.0078125;
  fStack_10 = (float)(int)sVar10 * 0.0078125;
  fVar7 = DAT_00b7cb5c * 0.07;
  cVar8 = thunk_FUN_0156ff70(param_1);
  if (cVar8 == '\0') {
    if (((*(int *)((int)param_1 + 0x71c) != 0) ||
        ((DAT_00b6ec2e != '\0' && (cVar8 = FUN_00540670(), cVar8 != '\0')))) &&
       (param_1 = SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14), 0.0 < param_1)) {
      if (1.0 < param_1) {
        param_1 = 1.0;
      }
      fVar15 = (float10)FUN_0053cbe0(0,0,-fStack_14,fStack_10);
      Var16 = FUN_0053cb50((float)(fVar15 - (float10)DAT_00b6f178));
      fVar17 = (float10)fsin(Var16);
      pfVar13 = *(float **)(iVar5 + 0x14);
      fVar17 = -fVar17;
      fVar15 = (float10)fcos(Var16);
      fStack_14 = (float)(((float10)pfVar13[2] * (float10)0.0 +
                          fVar17 * (float10)*pfVar13 + fVar15 * (float10)pfVar13[1]) *
                         (float10)param_1);
      fVar15 = fVar15 * (float10)pfVar13[5];
LAB_00687795:
      fStack_10 = (float)-(((float10)pfVar13[6] * (float10)0.0 +
                           fVar17 * (float10)pfVar13[4] + fVar15) * (float10)param_1);
    }
  }
  else {
    fVar6 = SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14);
    if (0.0 < fVar6) {
      fVar15 = (float10)FUN_0053cbe0(0,0,-fStack_14,fStack_10);
      Var16 = FUN_0053cb50((float)(fVar15 - (float10)DAT_00b6f178));
      fVar15 = (float10)fsin(Var16);
      fVar1 = (float)-fVar15;
      fVar15 = (float10)fcos(Var16);
      fVar2 = (float)fVar15;
      cVar8 = thunk_FUN_0040593e(param_1,fVar1,fVar2,0,0);
      if (cVar8 != '\0') {
        pfVar13 = *(float **)((int)param_1 + 0x14);
        fStack_14 = (pfVar13[2] * 0.0 + fVar1 * *pfVar13 + fVar2 * pfVar13[1]) * fVar6;
        fVar15 = (float10)fVar2 * (float10)pfVar13[5];
        fVar17 = (float10)fVar1;
        param_1 = fVar6;
        goto LAB_00687795;
      }
      fStack_14 = 0.0;
      fStack_10 = 0.0;
    }
  }
  if ((*(int *)(iVar5 + 0x71c) != 0) ||
     ((DAT_00b6ec2e != '\0' && (cVar8 = FUN_00540670(), cVar8 != '\0')))) {
    iVar4 = *(int *)(iVar5 + 0x480);
    fVar6 = fStack_10 - *(float *)(iVar4 + 0x10);
    if (ABS(fVar6) <= fVar7) {
      *(float *)(iVar4 + 0x10) = fStack_10;
    }
    else if (fVar6 <= 0.0) {
      *(float *)(iVar4 + 0x10) = *(float *)(iVar4 + 0x10) - fVar7;
    }
    else {
      *(float *)(iVar4 + 0x10) = fVar7 + *(float *)(iVar4 + 0x10);
    }
    iVar4 = *(int *)(iVar5 + 0x480);
    fVar6 = fStack_14 - *(float *)(iVar4 + 0xc);
    if (ABS(fVar6) <= fVar7) {
      *(float *)(iVar4 + 0xc) = fStack_14;
    }
    else if (fVar6 <= 0.0) {
      *(float *)(iVar4 + 0xc) = *(float *)(iVar4 + 0xc) - fVar7;
    }
    else {
      *(float *)(iVar4 + 0xc) = fVar7 + *(float *)(iVar4 + 0xc);
    }
    iVar4 = *(int *)(iVar5 + 0x71c);
    if (iVar4 != 0) {
      pfVar13 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar13 = (float *)(iVar5 + 4);
      }
      if (*(int *)(iVar4 + 0x14) == 0) {
        pfVar14 = (float *)(iVar4 + 4);
      }
      else {
        pfVar14 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
      }
      if ((16.0 < (*pfVar14 - *pfVar13) * (*pfVar14 - *pfVar13) +
                  (pfVar14[1] - pfVar13[1]) * (pfVar14[1] - pfVar13[1]) +
                  (pfVar14[2] - pfVar13[2]) * (pfVar14[2] - pfVar13[2])) &&
         (*(char *)(iVar11 + 0x27) < '\v')) goto LAB_00687ae1;
    }
    cVar8 = FUN_005407a0();
    if ((cVar8 != '\0') || (iVar3 != 0)) {
LAB_00687ae1:
      cVar8 = FUN_005407a0();
      if (cVar8 != '\0') {
        FUN_0061c5e0(0,0x11);
        return;
      }
      if (-0.5 <= fStack_10) {
        FUN_0061c5e0(0,0xf);
        return;
      }
      FUN_0061c5e0(0,0x10);
      return;
    }
    goto LAB_00687b6c;
  }
  fVar15 = (float10)FUN_0053cbe0(0,0,-(float)(int)sVar9,(float)(int)sVar10);
  param_1 = SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14);
  if (param_1 <= 1.0) {
    if (param_1 != 0.0) goto LAB_00687821;
    *(undefined4 *)(*(int *)(iVar5 + 0x480) + 0xc) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x480) + 0x10) = 0;
  }
  else {
    param_1 = 1.0;
LAB_00687821:
    if (fStack_10 < 0.0 != (fStack_10 == 0.0)) {
      iVar4 = *(int *)(iVar5 + 0x480);
      fVar6 = -param_1;
      fVar1 = fVar6 - *(float *)(iVar4 + 0x10);
      if (fVar7 < ABS(fVar1)) {
        if (fVar1 <= 0.0) {
          fVar6 = *(float *)(iVar4 + 0x10) - fVar7;
        }
        else {
          fVar6 = fVar7 + *(float *)(iVar4 + 0x10);
        }
      }
      *(float *)(iVar4 + 0x10) = fVar6;
      *(undefined4 *)(*(int *)(iVar5 + 0x480) + 0xc) = 0;
      fVar15 = (float10)FUN_0053cb50((float)fVar15 - DAT_00b6f178);
      *(float *)(iVar5 + 0x55c) = (float)fVar15;
    }
  }
  if (((*(int *)(iVar5 + 0x71c) == 0) && (fStack_10 < 0.0 != (fStack_10 == 0.0))) &&
     (*(char *)(iVar11 + 0x27) < '\v')) {
    iVar11 = FUN_00821b40();
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + iVar11;
  }
  else {
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  cVar8 = FUN_005407a0();
  if (((cVar8 == '\0') && (cVar8 = FUN_00540700(), cVar8 == '\0')) &&
     ((iVar3 == 0 && (fStack_10 <= 0.0)))) {
    fVar7 = (float)*(int *)(in_ECX + 0x10);
    if (*(int *)(in_ECX + 0x10) < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    if (fVar7 < 2000.0) goto LAB_00687b6c;
  }
  FUN_005407a0();
  iVar11 = 0x10;
  if (param_1 <= 0.5) {
    iVar11 = 0xf;
  }
  cVar8 = FUN_00540720();
  if ((cVar8 != '\0') && (cVar8 = FUN_00692610(iVar5), cVar8 != '\0')) {
    FUN_00601230(0);
    FUN_0061c5e0(0,0x12);
    return;
  }
  if (iVar11 != 0) {
    FUN_0061c5e0(0,iVar11);
    return;
  }
LAB_00687b6c:
  iVar5 = *(int *)(iVar5 + 0x480);
  if ((0.0 < ABS(*(float *)(iVar5 + 0x10))) &&
     (ABS(*(float *)(iVar5 + 0xc)) < ABS(*(float *)(iVar5 + 0x10)))) {
    if (0.0 <= *(float *)(iVar5 + 0x10)) {
      FUN_0061c5e0(0,5);
      return;
    }
    FUN_0061c5e0(0,3);
    return;
  }
  if (0.0 < ABS(*(float *)(iVar5 + 0xc))) {
    if (0.0 < *(float *)(iVar5 + 0xc)) {
      FUN_0061c5e0(0,6);
      return;
    }
    FUN_0061c5e0(0,4);
  }
  return;
}

