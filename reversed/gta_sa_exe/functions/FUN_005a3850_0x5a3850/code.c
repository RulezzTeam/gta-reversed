/*
 * Decompiled function
 * Entry address: 0x5a3850
 * Signature: undefined FUN_005a3850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_005a2f80 @ 0x5a2f80 | (global)
 * CALLEE: FUN_005a32d0 @ 0x5a32d0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b11 @ 0x821b11 | (global)
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_005a3850(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int in_ECX;
  float fStack_7c;
  int iStack_74;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_14;
  float fStack_10;
  float fStack_4;
  
  pfVar1 = param_1 + 3;
  pfVar2 = param_1 + 6;
  fStack_10 = param_1[5] + param_1[2];
  if (DAT_00b6f03c == 0) {
    pfVar8 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar8 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar3 = *pfVar8 - (*param_1 + *pfVar1 + *pfVar2) * 0.3333;
  fVar5 = pfVar8[1] - (param_1[4] + param_1[1] + param_1[7]) * 0.3333;
  fVar4 = pfVar8[2] - (fStack_10 + param_1[8]) * 0.3333;
  if (fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 < *(float *)(in_ECX + 0x10)) {
    return 0;
  }
  fStack_54 = *pfVar1 - *param_1;
  fStack_50 = param_1[4] - param_1[1];
  fStack_4c = param_1[5] - param_1[2];
  fStack_48 = *pfVar2 - *pfVar1;
  fStack_44 = param_1[7] - param_1[4];
  fStack_40 = param_1[8] - param_1[5];
  fStack_24 = *pfVar2 - *param_1;
  fStack_20 = param_1[7] - param_1[1];
  fStack_1c = param_1[8] - param_1[2];
  FUN_0059c730(&fStack_60,&fStack_24,&fStack_54);
  iStack_74 = 0;
  if (*(float *)(in_ECX + 0x38) == 0.0) {
    fVar4 = fStack_58 * fStack_58;
    fVar6 = fStack_5c * fStack_5c;
    fVar5 = fStack_60 * fStack_60;
    fVar3 = *(float *)(in_ECX + 0xc);
    uVar12 = FUN_00821b40();
    iVar9 = _rand();
    FUN_00821b11(uVar12);
    for (fVar3 = SQRT(fVar5 + fVar6 + fVar4) * 0.5 * fVar3; 0.0 < fVar3; fVar3 = fVar3 - 1.0) {
      fVar4 = 1.0;
      if (fVar3 < 1.0) {
        fStack_64 = (float)_rand();
        fVar4 = (float)(int)fStack_64 * 3.051851e-05;
      }
      if (fVar4 < fVar3) {
        fStack_64 = (float)_rand();
        fVar4 = (float)(int)fStack_64 * 3.051851e-05;
        fStack_64 = (float)_rand();
        fVar5 = (float)(int)fStack_64 * 3.051851e-05 * fVar4;
        fStack_14 = fStack_44 * fVar5;
        fStack_10 = fStack_40 * fVar5;
        fStack_4 = fStack_4c * fVar4;
        fStack_3c = fStack_54 * fVar4 + *param_1;
        fStack_38 = fStack_50 * fVar4 + param_1[1];
        fStack_34 = fStack_4 + param_1[2];
        fStack_30 = fStack_3c + fStack_48 * fVar5;
        fStack_2c = fStack_38 + fStack_14;
        fStack_28 = fStack_34 + fStack_10;
        FUN_0059c910();
        iVar10 = FUN_005a32d0(fStack_30,fStack_2c,fStack_28,fStack_60,fStack_5c,fStack_58,
                              *(undefined1 *)((int)param_1 + 0x47));
        if (iVar10 != 0) {
          iStack_74 = iStack_74 + 1;
          *(float **)(iVar10 + 0xc) = param_1;
        }
      }
    }
    FUN_00821b11(iVar9);
  }
  else {
    FUN_00821b40();
    iVar9 = FUN_00821b40();
    FUN_00821b40();
    iVar10 = FUN_00821b40();
    FUN_00821b40();
    iVar11 = FUN_00821b40();
    FUN_00821b40();
    fStack_64 = (float)FUN_00821b40();
    FUN_0059c910();
    fStack_7c = (float)iVar9;
    if (fStack_7c < (float)iVar10) {
      fVar3 = (float)(int)fStack_64;
      fVar4 = (float)iVar11;
      do {
        for (; fVar4 < fVar3; fVar4 = fVar4 + *(float *)(in_ECX + 8)) {
          cVar7 = FUN_005a2f80(fStack_7c,fVar4,*param_1,param_1[1],param_1[2],*pfVar1,param_1[4],
                               param_1[5],*pfVar2,param_1[7],param_1[8],fStack_60,fStack_5c,
                               fStack_58,&fStack_64);
          if (cVar7 != '\0') {
            fStack_48 = fStack_7c;
            fStack_40 = fStack_64;
            fStack_44 = fVar4;
            iVar9 = FUN_005a32d0(fStack_7c,fVar4,fStack_64,fStack_60,fStack_5c,fStack_58,
                                 *(undefined1 *)((int)param_1 + 0x47));
            if (iVar9 != 0) {
              iStack_74 = iStack_74 + 1;
              *(float **)(iVar9 + 0xc) = param_1;
            }
          }
        }
        fStack_7c = fStack_7c + *(float *)(in_ECX + 8);
        fVar4 = (float)iVar11;
      } while (fStack_7c < (float)iVar10);
      return iStack_74;
    }
  }
  return iStack_74;
}

