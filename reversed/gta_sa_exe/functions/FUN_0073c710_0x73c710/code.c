/*
 * Decompiled function
 * Entry address: 0x73c710
 * Signature: undefined FUN_0073c710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01561730 @ 0x40f870 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073c710(int param_1,int param_2,int param_3,float *param_4,float *param_5,
                 undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  float *pfVar13;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  if (DAT_00c8a808 == 0) {
    thunk_FUN_01561730(0,0,0xf,0,0,0);
    _DAT_00c8a800 = 1.0;
    _DAT_00c8a7f4 = 0;
    _DAT_00c8a7f8 = 0;
    _DAT_00c8a7fc = 0;
    DAT_00c8a804 = 0;
  }
  iVar4 = DAT_00c8a808;
  fStack_24 = *param_5 - *param_4;
  fStack_18 = 0.0;
  fStack_10 = 0.0;
  fStack_20 = param_5[1] - param_4[1];
  fStack_1c = param_5[2] - param_4[2];
  puVar6 = *(undefined4 **)(DAT_00c8a808 + 0x10);
  fVar1 = SQRT(fStack_1c * fStack_1c + fStack_24 * fStack_24 + fStack_20 * fStack_20) * DAT_00b7cd64
          * _DAT_008d6128;
  fVar3 = -fVar1;
  *puVar6 = 0;
  puVar6[1] = fVar3;
  puVar6[2] = 0;
  iVar8 = *(int *)(iVar4 + 0x10);
  *(undefined4 *)(iVar8 + 0x10) = 0;
  *(float *)(iVar8 + 0x14) = fVar1;
  *(undefined4 *)(iVar8 + 0x18) = 0;
  if (1 < param_1) {
    iVar9 = 0x20;
    iVar8 = param_1 + -1;
    fStack_14 = fVar1;
    do {
      iVar5 = _rand();
      fVar2 = (float)iVar5 * 3.051851e-05 * 6.2831855 - 3.1415927;
      iVar5 = _rand();
      pfVar7 = (float *)(*(int *)(iVar4 + 0x10) + iVar9);
      fVar11 = (float10)iVar5 * (float10)3.051851e-05 * (float10)(fVar1 - fVar1 * 0.2) +
               (float10)(fVar1 * 0.2);
      fVar12 = (float10)fcos((float10)fVar2);
      fStack_18 = (float)(fVar12 * fVar11);
      *pfVar7 = fStack_18;
      fVar12 = (float10)fsin((float10)fVar2);
      pfVar7[1] = fVar1 * -2.0;
      fStack_10 = (float)(fVar12 * fVar11);
      pfVar7[2] = fStack_10;
      pfVar7 = (float *)(iVar9 + 0x10 + *(int *)(iVar4 + 0x10));
      *pfVar7 = fStack_18;
      pfVar7[1] = fVar1 + fVar1;
      iVar9 = iVar9 + 0x20;
      iVar8 = iVar8 + -1;
      pfVar7[2] = fStack_10;
      fStack_14 = fVar1 + fVar1;
    } while (iVar8 != 0);
  }
  _DAT_00c8a800 = fVar1 * 2.5;
  *(char *)(iVar4 + 6) = (char)param_1;
  _DAT_00c8a7e0 = fVar1 * -2.0;
  _DAT_00c8a7ec = fVar1 + fVar1;
  _DAT_00c8a7dc = fVar3;
  _DAT_00c8a7e4 = fVar3;
  _DAT_00c8a7e8 = fVar1;
  _DAT_00c8a7f0 = fVar1;
  if ((*(byte *)(param_3 + 0x36) & 7) == 1) {
    pfVar7 = param_5 + 4;
    fVar1 = param_5[5];
    fVar2 = param_5[6];
    param_6[4] = -param_5[4];
    param_6[5] = -fVar1;
    param_6[6] = -fVar2;
    pfVar13 = &fStack_18;
    fStack_10 = 0.0;
    if (0.9 <= ABS(*pfVar7)) {
      fStack_18 = 0.0;
      fStack_14 = 1.0;
      goto LAB_0073cac1;
    }
    fStack_18 = 1.0;
  }
  else {
    fStack_18 = fVar1;
    fStack_14 = _DAT_00c8a7ec;
    fStack_10 = fVar1;
    FUN_0059c910();
    param_6[4] = fStack_24;
    param_6[5] = fStack_20;
    param_6[6] = fStack_1c;
    if (ABS(fStack_1c) <= 0.9) {
      fStack_18 = 0.0;
      fStack_10 = 1.0;
    }
    else {
      if ((*(byte *)(param_2 + 0x36) & 7) == 3) {
        if (*(int *)(param_2 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(param_2 + 0x14));
        }
        pfVar13 = &fStack_24;
        pfVar7 = (float *)(*(int *)(param_2 + 0x14) + 0x10);
        goto LAB_0073cac1;
      }
      fStack_18 = 1.0;
      fStack_10 = 0.0;
    }
    pfVar7 = &fStack_24;
  }
  pfVar13 = &fStack_18;
  fStack_14 = 0.0;
LAB_0073cac1:
  pfVar10 = (float *)(param_6 + 4);
  puVar6 = (undefined4 *)FUN_0059c730(auStack_c,pfVar7,pfVar13);
  *param_6 = *puVar6;
  param_6[1] = puVar6[1];
  param_6[2] = puVar6[2];
  FUN_0059c910();
  puVar6 = (undefined4 *)FUN_0059c730(auStack_c,param_6,pfVar10);
  param_6[8] = *puVar6;
  param_6[9] = puVar6[1];
  param_6[10] = puVar6[2];
  pfVar7 = (float *)(param_6 + 0xc);
  *pfVar7 = *param_5;
  param_6[0xd] = param_5[1];
  param_6[0xe] = param_5[2];
  if ((*(byte *)(param_3 + 0x36) & 7) != 1) {
    fVar1 = param_5[4] * *pfVar10 + param_5[5] * (float)param_6[5] + param_5[6] * (float)param_6[6];
    *pfVar7 = fVar3 * *pfVar10 * fVar1 + *pfVar7;
    param_6[0xd] = fVar3 * (float)param_6[5] * fVar1 + (float)param_6[0xd];
    param_6[0xe] = fVar3 * (float)param_6[6] * fVar1 + (float)param_6[0xe];
  }
  return;
}

