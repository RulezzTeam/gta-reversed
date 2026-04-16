/*
 * Decompiled function
 * Entry address: 0x587000
 * Signature: undefined FUN_00587000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004048e0 @ 0x4048e0 | (global)
 * CALLEE: FUN_00404910 @ 0x404910 | (global)
 * CALLEE: FUN_00465040 @ 0x465040 | (global)
 * CALLEE: FUN_004839a0 @ 0x4839a0 | (global)
 * CALLEE: thunk_FUN_01564bb0 @ 0x4552a0 | (global)
 * CALLEE: FUN_004549a0 @ 0x4549a0 | (global)
 * CALLEE: FUN_00405b03 @ 0x405b03 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0043ea00 @ 0x43ea00 | (global)
 * CALLEE: FUN_00583530 @ 0x583530 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: thunk_FUN_005832f5 @ 0x5832f0 | (global)
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: short | short
 */

void FUN_00587000(int param_1)

{
  short sVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float *pfStack_34;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  switch(((byte)(&DAT_00ba8716)[param_1 * 0x28] & 0x3c) >> 2) {
  case 1:
    iVar3 = FUN_004048e0((&DAT_00ba86f4)[param_1 * 10]);
    break;
  case 2:
    iVar3 = FUN_00404910((&DAT_00ba86f4)[param_1 * 10]);
    if (iVar3 == 0) {
      return;
    }
    if ((*(uint *)(iVar3 + 0x46c) & 0x100) != 0) {
      iVar3 = *(int *)(iVar3 + 0x58c);
    }
    break;
  case 3:
    iVar3 = FUN_00465040((&DAT_00ba86f4)[param_1 * 10]);
    break;
  default:
    goto switchD_00587035_caseD_4;
  case 6:
    iVar3 = FUN_004839a0((&DAT_00ba86f4)[param_1 * 10],2);
    if (iVar3 < 0) {
      return;
    }
    if (iVar3 * 0x7c == -0xa94d68) {
      return;
    }
    fStack_c = (float)(&DAT_00a94d7c)[iVar3 * 0x1f];
    fStack_8 = (float)(&DAT_00a94d80)[iVar3 * 0x1f];
    fStack_4 = (float)(&DAT_00a94d84)[iVar3 * 0x1f];
    goto code_r0x0058713e;
  case 7:
    uVar6 = thunk_FUN_01564bb0((&DAT_00ba86f4)[param_1 * 10]);
    if ((int)uVar6 < 0) {
      return;
    }
    if ((uVar6 & 0x7ffffff) == 0x7fb43ba) {
      return;
    }
    pfVar2 = (float *)FUN_004549a0(&fStack_18);
    fStack_c = *pfVar2;
    fStack_8 = pfVar2[1];
    fStack_4 = pfVar2[2];
    goto code_r0x0058713e;
  case 8:
    iVar3 = FUN_0056e0d0(0xffffffff,0);
    if (*(int *)(iVar3 + 0x14) == 0) {
      pfStack_34 = (float *)(iVar3 + 4);
    }
    else {
      pfStack_34 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
    }
    iVar3 = FUN_0056e0d0(0xffffffff,0);
    pfVar2 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
    if (*(int *)(iVar3 + 0x14) == 0) {
      pfVar2 = (float *)(iVar3 + 4);
    }
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    iVar3 = *(int *)(iVar4 + 0x14) + 0x30;
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar3 = iVar4 + 4;
    }
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x14) + 0x30;
    }
    uVar6 = (uint)DAT_00ba8300;
    if (500.0 <= SQRT(((float)(&DAT_008d06e0)[uVar6 * 4] - *pfVar2) *
                      ((float)(&DAT_008d06e0)[uVar6 * 4] - *pfStack_34) +
                      ((float)(&DAT_008d06e4)[uVar6 * 4] - *(float *)(iVar3 + 4)) *
                      ((float)(&DAT_008d06e4)[uVar6 * 4] - *(float *)(iVar4 + 4)))) {
      DAT_00baa370 = 0;
    }
    else {
      uVar5 = DAT_00baa380;
      if ((DAT_00baa380 & 1) == 0) {
        uVar5 = DAT_00baa380 | 1;
        DAT_00baa380 = uVar5;
        DAT_00baa37c = FUN_00821b40();
      }
      sVar1 = DAT_00baa37c;
      if ((uVar5 & 2) == 0) {
        DAT_00baa380 = uVar5 | 2;
        DAT_00baa378 = FUN_00821b40();
      }
      fStack_18 = (float)(&DAT_00ba86f8)[param_1 * 10];
      fStack_14 = (float)(&DAT_00ba86fc)[param_1 * 10];
      fStack_4 = (float)(&DAT_00ba8700)[param_1 * 10];
      fStack_c = fStack_18;
      fStack_8 = fStack_14;
      FUN_00583530(&fStack_24,&fStack_18);
      fVar7 = (float10)(int)sVar1;
      fVar8 = (float10)fcos((float10)*(float *)(&DAT_008d06e8 + uVar6 * 0x10) * (float10)0.017453292
                           );
      fStack_18 = (float)(fVar8 * fVar7 + (float10)fStack_c);
      fVar8 = (float10)fsin((float10)*(float *)(&DAT_008d06e8 + uVar6 * 0x10) * (float10)0.017453292
                           );
      fVar7 = (float10)fStack_8 - fVar8 * fVar7;
      fStack_8 = (float)fVar7;
      fStack_14 = (float)fVar7;
      fStack_c = fStack_18;
      FUN_00583530(&fStack_24,&fStack_18);
      iVar3 = DAT_00b7cb7c;
      fVar7 = SQRT((float10)fStack_24 * (float10)fStack_24 + (float10)fStack_20 * (float10)fStack_20
                  );
      if (((float10)0.9 <= fVar7) || (3 < (uint)(DAT_00b7cb7c - DAT_00baa374))) {
        DAT_00baa37c = sVar1 + 100;
        if (*(float *)(&DAT_008d06ec + uVar6 * 0x10) < (float)(int)DAT_00baa37c) {
          DAT_00baa37c = FUN_00821b40();
          fVar7 = extraout_ST0;
        }
        if (DAT_00baa378 == DAT_00baa37c) {
          DAT_00baa370 = 0;
        }
        if (fVar7 < (float10)0.9) {
          DAT_00baa370 = 1;
          DAT_00baa378 = DAT_00baa37c;
        }
        DAT_00baa374 = iVar3;
      }
      thunk_FUN_005832f5(&fStack_24);
    }
    goto code_r0x0058713e;
  }
  if (iVar3 == 0) {
switchD_00587035_caseD_4:
    return;
  }
  if (*(int *)(iVar3 + 0x14) == 0) {
    pfVar2 = (float *)(iVar3 + 4);
  }
  else {
    pfVar2 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
  }
  fStack_c = *pfVar2;
  fStack_8 = pfVar2[1];
  fStack_4 = pfVar2[2];
  if (((*(byte *)(iVar3 + 0x36) & 7) == 3) && (*(int *)(iVar3 + 0x78c) != 0)) {
    FUN_0043ea00(&fStack_c);
  }
code_r0x0058713e:
  FUN_00405b03();
  return;
}

