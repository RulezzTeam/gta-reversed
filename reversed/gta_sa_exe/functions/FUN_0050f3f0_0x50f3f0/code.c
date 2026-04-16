/*
 * Decompiled function
 * Entry address: 0x50f3f0
 * Signature: undefined FUN_0050f3f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00509ce0 @ 0x509ce0 | (global)
 * CALLEE: FUN_00707390 @ 0x707390 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * TYPE: float * | float
 * TYPE: short * | short
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050f3f0(void)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  float fVar9;
  float fVar10;
  float fStack_124;
  undefined1 auStack_108 [260];
  
  if (*(char *)(in_ECX + 10) != '\0') {
    *(undefined4 *)(in_ECX + 0x19c) = 0x44470000;
    *(undefined4 *)(in_ECX + 0x1a0) = 0xc46a4000;
    *(undefined4 *)(in_ECX + 0x1a4) = 0x42200000;
    if (*(int *)(in_ECX + 0x21c) != 0) {
      FUN_00571a00();
    }
    *(int *)(in_ECX + 0x21c) = 0;
  }
  *(undefined1 *)(in_ECX + 10) = 0;
  FUN_007ee1d0(DAT_00c1703c,0x3e99999a);
  *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  psVar5 = (short *)FUN_0053fb70();
  sVar4 = *psVar5;
  iVar6 = FUN_0053fb70(1);
  iVar7 = *(int *)(in_ECX + 0x21c);
  *(float *)(in_ECX + 0xac) =
       (float)(int)*(short *)(iVar6 + 2) * 0.017453292 * 0.02 + *(float *)(in_ECX + 0xac);
  *(float *)(in_ECX + 0xbc) =
       (float)(int)sVar4 * 0.02617994 * 0.05263158 + *(float *)(in_ECX + 0xbc);
  if (iVar7 == 0) {
    fStack_124 = *(float *)(in_ECX + 0x19c);
    fVar9 = *(float *)(in_ECX + 0x1a0);
    fVar10 = *(float *)(in_ECX + 0x1a4);
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x14);
    if (iVar6 == 0) {
      fStack_124 = *(float *)(iVar7 + 4);
      fVar9 = *(float *)(iVar7 + 8);
      fVar10 = *(float *)(iVar7 + 0xc);
    }
    else {
      fStack_124 = *(float *)(iVar6 + 0x30);
      fVar9 = *(float *)(iVar6 + 0x34);
      fVar10 = *(float *)(iVar6 + 0x38);
    }
  }
  if (1.5620698 < *(float *)(in_ECX + 0xac)) {
    *(undefined4 *)(in_ECX + 0xac) = 0x3fc7f1e7;
  }
  if (-1.5620698 <= *(float *)(in_ECX + 0xac)) {
    iVar7 = FUN_0053fb70();
    if (*(short *)(iVar7 + 0x1c) == 0) {
      iVar7 = FUN_0053fb70();
      if (*(short *)(iVar7 + 0x20) == 0) {
        _DAT_00b6ffe4 = 0.0;
        goto LAB_0050f5e6;
      }
      _DAT_00b6ffe4 = _DAT_00b6ffe4 - 0.1;
    }
    else {
      _DAT_00b6ffe4 = _DAT_00b6ffe4 + 0.1;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xac) = 0xbfc7f1e7;
  }
  if (_DAT_00b6ffe4 <= 70.0) {
    if (_DAT_00b6ffe4 < -70.0) {
      _DAT_00b6ffe4 = -70.0;
    }
  }
  else {
    _DAT_00b6ffe4 = 70.0;
  }
LAB_0050f5e6:
  pfVar1 = (float *)(in_ECX + 0x19c);
  *(float *)(in_ECX + 400) = fStack_124 - *pfVar1;
  *(float *)(in_ECX + 0x194) = fVar9 - *(float *)(in_ECX + 0x1a0);
  *(float *)(in_ECX + 0x198) = fVar10 - *(float *)(in_ECX + 0x1a4);
  FUN_0059c910();
  fVar9 = _DAT_00b6ffe4 * *(float *)(in_ECX + 0x194);
  fVar10 = _DAT_00b6ffe4 * *(float *)(in_ECX + 0x198);
  *pfVar1 = _DAT_00b6ffe4 * *(float *)(in_ECX + 400) + *pfVar1;
  *(float *)(in_ECX + 0x1a0) = fVar9 + *(float *)(in_ECX + 0x1a0);
  *(float *)(in_ECX + 0x1a4) = fVar10 + *(float *)(in_ECX + 0x1a4);
  if (*(float *)(in_ECX + 0x1a4) < -450.0) {
    *(undefined4 *)(in_ECX + 0x1a4) = 0xc3e10000;
  }
  iVar7 = FUN_0053fb70();
  if ((*(short *)(iVar7 + 0xe) != 0) && (*(short *)(iVar7 + 0x3e) == 0)) {
    iVar7 = FUN_0056e0d0(0xffffffff,0);
    if (iVar7 == 0) {
      uVar2 = *(undefined4 *)(in_ECX + 0x1a4);
      uVar3 = *(undefined4 *)(in_ECX + 0x1a0);
      iVar7 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
      if (*(int *)(iVar7 + 0x14) == 0) {
        *(float *)(iVar7 + 4) = *pfVar1;
        *(undefined4 *)(iVar7 + 8) = uVar3;
        *(undefined4 *)(iVar7 + 0xc) = uVar2;
      }
      else {
        *(float *)(*(int *)(iVar7 + 0x14) + 0x30) = *pfVar1;
        *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x34) = uVar3;
        *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x38) = uVar2;
      }
    }
    else {
      piVar8 = (int *)FUN_0056e0d0(0xffffffff,0);
      (**(code **)(*piVar8 + 0x38))
                (*pfVar1,*(undefined4 *)(in_ECX + 0x1a0),*(undefined4 *)(in_ECX + 0x1a4),0);
    }
  }
  if (115.0 < *pfVar1 * 0.02 + 60.0) {
    fVar9 = *pfVar1;
    do {
      fVar9 = fVar9 - 1.0;
    } while (115.0 < fVar9 * 0.02 + 60.0);
    *pfVar1 = fVar9;
  }
  if (*pfVar1 * 0.02 + 60.0 < 5.0) {
    fVar9 = *pfVar1;
    do {
      fVar9 = fVar9 + 1.0;
    } while (fVar9 * 0.02 + 60.0 < 5.0);
    *pfVar1 = fVar9;
  }
  if (115.0 < *(float *)(in_ECX + 0x1a0) * 0.02 + 60.0) {
    fVar9 = *(float *)(in_ECX + 0x1a0);
    do {
      fVar9 = fVar9 - 1.0;
    } while (115.0 < fVar9 * 0.02 + 60.0);
    *(float *)(in_ECX + 0x1a0) = fVar9;
  }
  if (*(float *)(in_ECX + 0x1a0) * 0.02 + 60.0 < 5.0) {
    fVar9 = *(float *)(in_ECX + 0x1a0);
    do {
      fVar9 = fVar9 + 1.0;
    } while (fVar9 * 0.02 + 60.0 < 5.0);
    *(float *)(in_ECX + 0x1a0) = fVar9;
  }
  FUN_00509ce0();
  iVar7 = FUN_0053fb70();
  if (((*(short *)(iVar7 + 0x24) == 0) || (*(short *)(iVar7 + 0x54) != 0)) && (DAT_00b7295a != '\0')
     ) {
    FUN_00707390(2,DAT_00c403f4,pfVar1,0x41400000,0,0,0xc1400000,0x80,0x80,0x80,0x80,0x447a0000,0,
                 0x3f800000,0,0);
  }
  if (DAT_00baa45d != '\0') {
    FUN_00821bb5(auStack_108,"CamX: %0.3f CamY: %0.3f  CamZ:  %0.3f",(double)*pfVar1,
                 (double)*(float *)(in_ECX + 0x1a0),(double)*(float *)(in_ECX + 0x1a4));
    FUN_00821bb5(auStack_108,"Frontx: %0.3f, Fronty: %0.3f, Frontz: %0.3f ",
                 (double)*(float *)(in_ECX + 400),(double)*(float *)(in_ECX + 0x194),
                 (double)*(float *)(in_ECX + 0x198));
    FUN_00821bb5(auStack_108,"LookAT: %0.3f, LookAT: %0.3f, LookAT: %0.3f ",
                 (double)(*(float *)(in_ECX + 400) + *pfVar1),
                 (double)(*(float *)(in_ECX + 0x1a0) + *(float *)(in_ECX + 0x194)),
                 (double)(*(float *)(in_ECX + 0x1a4) + *(float *)(in_ECX + 0x198)));
  }
  return;
}

