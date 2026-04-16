/*
 * Decompiled function
 * Entry address: 0x699ff0
 * Signature: undefined FUN_00699ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: float[4] | float[4
 * TYPE: float[5] | float[5
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

void FUN_00699ff0(int *param_1,float param_2,float param_3,float param_4,int param_5,
                 undefined4 param_6,float *param_7,float *param_8,float param_9)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  float fVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined1 auStack_4c [8];
  float afStack_44 [5];
  float afStack_30 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  fVar2 = param_4 - *(float *)(param_5 + 0x38);
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  if (fVar2 < 7.0) {
    fStack_58 = *param_7;
    fStack_54 = param_7[1];
    fStack_50 = 0.0;
    pfVar9 = (float *)FUN_0059c890(auStack_4c,param_5,&fStack_58);
    afStack_30[0] = *pfVar9;
    afStack_30[1] = pfVar9[1];
    afStack_30[2] = pfVar9[2];
    fStack_58 = *param_7;
    fStack_54 = param_8[1];
    fStack_50 = 0.0;
    puVar10 = (undefined4 *)FUN_0059c890(auStack_4c,param_5,&fStack_58);
    afStack_30[3] = (float)*puVar10;
    uStack_20 = puVar10[1];
    uStack_1c = puVar10[2];
    fStack_58 = *param_8;
    fStack_54 = param_8[1];
    fStack_50 = 0.0;
    puVar10 = (undefined4 *)FUN_0059c890(auStack_4c,param_5,&fStack_58);
    uStack_18 = *puVar10;
    uStack_14 = puVar10[1];
    uStack_10 = puVar10[2];
    fStack_58 = *param_8;
    fStack_54 = param_7[1];
    fStack_50 = 0.0;
    puVar10 = (undefined4 *)FUN_0059c890(auStack_4c,param_5,&fStack_58);
    uStack_c = *puVar10;
    uStack_8 = puVar10[1];
    uStack_4 = puVar10[2];
    iVar11 = 0;
    pfVar9 = afStack_30;
    do {
      iVar11 = iVar11 + 1;
      afStack_44[iVar11] =
           SQRT((*pfVar9 - param_2) * (*pfVar9 - param_2) +
                (pfVar9[1] - param_3) * (pfVar9[1] - param_3));
      pfVar9 = pfVar9 + 3;
    } while (iVar11 < 4);
    bVar7 = afStack_44[2] < afStack_44[1];
    if (bVar7) {
      afStack_44[1] = afStack_44[2];
    }
    uVar14 = (uint)bVar7;
    if (afStack_44[3] < afStack_44[1]) {
      uVar14 = 2;
      afStack_44[1] = afStack_44[3];
    }
    if (afStack_44[4] < afStack_44[1]) {
      uVar14 = 3;
    }
    uVar13 = 0;
    pfVar9 = afStack_30;
    do {
      fVar2 = afStack_44[0];
      if ((((uVar13 != uVar14) && ((uVar13 - 2 & 3) != uVar14)) && (*param_1 < 0x18)) &&
         (afStack_44[uVar13 + 1] < param_9)) {
        fVar4 = *pfVar9;
        fVar5 = pfVar9[1];
        fVar6 = pfVar9[2];
        uVar12 = uVar14 - 2 & 3;
        fVar2 = afStack_30[uVar12 * 3];
        fVar3 = afStack_30[uVar12 * 3 + 1];
        FUN_0059c910();
        fVar4 = (fVar2 - fVar4) + fVar4;
        fVar5 = (fVar3 - fVar5) + fVar5;
        fVar3 = fVar4 - param_2;
        fVar8 = fVar5 - param_3;
        fStack_50 = (fVar6 + 0.0) - param_4;
        fStack_58 = fVar3;
        fStack_54 = fVar8;
        FUN_0059c910();
        afStack_44[0] = 0.0;
        fVar2 = 0.0;
        if (*param_1 < 0x18) {
          pfVar1 = (float *)(param_1 + *param_1 * 3 + 1);
          *pfVar1 = fVar3 * 0.75 + fVar4;
          pfVar1[1] = fVar8 * 0.75 + fVar5;
          pfVar1[2] = fVar6 + 0.0 + 0.0;
          *param_1 = *param_1 + 1;
          fVar2 = afStack_44[0];
        }
      }
      afStack_44[0] = fVar2;
      uVar13 = uVar13 + 1;
      pfVar9 = pfVar9 + 3;
    } while ((int)uVar13 < 4);
  }
  return;
}

