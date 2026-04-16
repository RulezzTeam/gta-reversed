/*
 * Decompiled function
 * Entry address: 0x51a746
 * Signature: undefined FUN_0051a746(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00407e04 @ 0x517130 | (global)
 * CALLEE: FUN_0050e180 @ 0x50e180 | (global)
 * CALLEE: FUN_0050e090 @ 0x50e090 | (global)
 * CALLEE: FUN_0050d860 @ 0x50d860 | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00517400 @ 0x517400 | (global)
 * CALLEE: FUN_0050dd70 @ 0x50dd70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0051a746(int param_1,undefined4 param_2,float param_3,float param_4,float param_5,float param_6,
            undefined4 param_7,float param_8,float param_9,float param_10,undefined4 param_11,
            undefined4 param_12,uint param_13,float param_14,undefined4 param_15,float param_16,
            float param_17,undefined4 param_18,undefined4 param_19,float param_20,float param_21,
            undefined4 param_22,float param_23,float param_24,undefined4 param_25,float param_26,
            float param_27,undefined4 param_28,float param_29,float param_30)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  float *pfVar11;
  float unaff_EDI;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  undefined1 *puVar15;
  float fVar16;
  float fVar17;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined1 *puStack_14;
  float fVar18;
  float fVar19;
  
  DAT_00b6f059 = 0;
  puStack_14 = (undefined1 *)0x51a75c;
  param_13 = _rand();
  param_13 = param_13 & 0xffff;
  puStack_14 = (undefined1 *)0x51a77a;
  iVar7 = FUN_00821b40();
  iVar7 = iVar7 * -0x9c;
  pfVar11 = (float *)(&DAT_00b6fec0 + iVar7);
  if (*(int *)(in_ECX + 0x21c) == 0) {
    return 0;
  }
  if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) != 2) {
    return 0;
  }
  puStack_14 = &stack0x000000ac;
  puStack_18 = &param_13;
  puStack_1c = &param_24;
  puStack_20 = &param_1;
  puStack_24 = &param_17;
  puVar15 = (undefined1 *)&param_28;
  thunk_FUN_00407e04(&param_23,&stack0x00000000,&param_3,&param_10,&stack0x0000007c,puVar15,&param_6
                    );
  param_1 = DAT_00b7cb84;
  if ((DAT_008cc488 != 0x38) || (DAT_008ccb9c < DAT_00b7cb4c - 1U)) {
    DAT_008ccba4 = DAT_008ccba8 + DAT_00b7cb84;
    DAT_00b6ec70 = '\0';
    DAT_008cc488 = 0x38;
    DAT_008ccba0 = DAT_00b7cb84;
    FUN_0050e180();
    *(undefined4 *)(iVar7 + 0xb6ff04) = *(undefined4 *)(iVar7 + 0xb6ff08);
    *(float *)(iVar7 + 0xb6ff3c) = *(float *)(iVar7 + 0xb6feec) - *(float *)(iVar7 + 0xb6fef0);
    *(undefined1 *)(iVar7 + 0xb6ff00) = 0;
    *(undefined1 *)(iVar7 + 0xb6ff1c) = 0;
    *(undefined1 *)(iVar7 + 0xb6ff40) = 0;
    *(undefined1 *)(iVar7 + 0xb6ff41) = 0;
    *(undefined4 *)(iVar7 + 0xb6ff24) = *(undefined4 *)(iVar7 + 0xb6ff20);
    *(undefined1 *)(iVar7 + 0xb6ff48) = 0;
    FUN_0050e090();
    FUN_0050d860();
    iVar10 = 0;
    if (0 < *(int *)(iVar7 + 0xb6ff18)) {
      pfVar1 = (float *)(iVar7 + 0xb6fecc);
      do {
        fVar18 = *(float *)(iVar7 + 0xb6fedc);
        param_26 = (float)puStack_14 * fVar18;
        param_27 = unaff_EDI * fVar18;
        param_2 = (float)puStack_24 - (float)puStack_18 * fVar18;
        *pfVar1 = param_2;
        param_3 = (float)puStack_20 - param_26;
        param_4 = (float)puStack_1c - param_27;
        *(float *)(iVar7 + 0xb6fed0) = param_3;
        fVar18 = *(float *)(iVar7 + 0xb6fed8);
        *(float *)(iVar7 + 0xb6fed4) = param_4;
        param_23 = (float)puStack_14 * fVar18;
        param_24 = unaff_EDI * fVar18;
        param_8 = (float)puStack_18 * fVar18 + (float)puStack_24;
        *pfVar11 = param_8;
        param_9 = param_23 + (float)puStack_20;
        param_10 = param_24 + (float)puStack_1c;
        *(float *)(iVar7 + 0xb6fec4) = param_9;
        *(float *)(iVar7 + 0xb6fec8) = param_10;
        *(float *)(iVar7 + 0xb6fed4) = *(float *)(iVar7 + 0xb6fed4) + *(float *)(iVar7 + 0xb6fee0);
        *(float *)(iVar7 + 0xb6fec8) = *(float *)(iVar7 + 0xb6fee0) + *(float *)(iVar7 + 0xb6fec8);
        iVar8 = _rand();
        iVar9 = _rand();
        fVar18 = 1.0;
        fVar14 = 1.0;
        if (iVar8 < 0x3fff) {
          fVar14 = -1.0;
        }
        if (iVar9 < 0x3fff) {
          fVar18 = -1.0;
        }
        fVar2 = *(float *)(iVar7 + 0xb6fee4);
        param_29 = param_17 * fVar2;
        param_30 = fVar2 * 0.0;
        param_14 = param_30 * fVar14;
        *pfVar1 = param_16 * fVar2 * fVar14 + *pfVar1;
        *(float *)(iVar7 + 0xb6fed0) = param_29 * fVar14 + *(float *)(iVar7 + 0xb6fed0);
        *(float *)(iVar7 + 0xb6fed4) = param_14 + *(float *)(iVar7 + 0xb6fed4);
        uVar3 = *(undefined4 *)(iVar7 + 0xb6ff38);
        fVar14 = *(float *)(iVar7 + 0xb6fee4);
        fVar2 = *pfVar1;
        param_20 = param_17 * fVar14;
        uVar4 = *(undefined4 *)(iVar7 + 0xb6fed0);
        uVar5 = *(undefined4 *)(iVar7 + 0xb6fed4);
        param_21 = fVar14 * 0.0;
        param_5 = param_16 * fVar14 * fVar18;
        param_6 = param_20 * fVar18;
        *pfVar11 = param_5 + *pfVar11;
        *(float *)(iVar7 + 0xb6fec4) = param_6 + *(float *)(iVar7 + 0xb6fec4);
        *(float *)(iVar7 + 0xb6fec8) = fVar18 * param_21 + *(float *)(iVar7 + 0xb6fec8);
        iVar8 = FUN_00569e20(fVar2,uVar4,uVar5,uVar3,0,1,1,0,0,0,0);
        if (iVar8 == 0) {
          DAT_00b7cd68 = param_11;
          cVar6 = FUN_0056ba00(&puStack_24,pfVar1,&stack0x00000090,&param_15,1,1,0,0,0,0,0,0);
          DAT_00b7cd68 = 0;
          if (cVar6 == '\0') {
            iVar10 = _rand();
            *(bool *)(iVar7 + 0xb6ff41) = iVar10 < 0x3fff;
            iVar10 = _rand();
            *(bool *)(iVar7 + 0xb6ff48) = iVar10 < 0x3fff;
            goto LAB_0051ab85;
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(iVar7 + 0xb6ff18));
    }
    *(undefined1 *)(iVar7 + 0xb6ff00) = 0;
    *(undefined1 *)(iVar7 + 0xb6ff1c) = 0;
    *(float *)(iVar7 + 0xb6ff3c) = *(float *)(iVar7 + 0xb6feec) - *(float *)(iVar7 + 0xb6fef0);
    *(undefined1 *)(iVar7 + 0xb6ff40) = 0;
    *(undefined1 *)(iVar7 + 0xb6ff41) = 0;
    *(undefined4 *)(iVar7 + 0xb6ff24) = *(undefined4 *)(iVar7 + 0xb6ff20);
    *(undefined4 *)(iVar7 + 0xb6ff04) = *(undefined4 *)(iVar7 + 0xb6ff08);
    *(undefined1 *)(iVar7 + 0xb6ff48) = 0;
    DAT_00b6ec70 = 1;
    return 0;
  }
LAB_0051ab85:
  iVar10 = param_1;
  if (DAT_00b6ec70 != '\0') {
    return 0;
  }
  fVar14 = (float)(param_1 - DAT_008ccba0) / (float)(DAT_008ccba4 - DAT_008ccba0);
  param_2 = (*pfVar11 - *(float *)(iVar7 + 0xb6fecc)) * fVar14 + *(float *)(iVar7 + 0xb6fecc);
  fVar18 = *(float *)(iVar7 + 0xb6fef4);
  param_3 = (*(float *)(iVar7 + 0xb6fec4) - *(float *)(iVar7 + 0xb6fed0)) * fVar14 +
            *(float *)(iVar7 + 0xb6fed0);
  fVar2 = (*(float *)(iVar7 + 0xb6fec8) - *(float *)(iVar7 + 0xb6fed4)) * fVar14 +
          *(float *)(iVar7 + 0xb6fed4);
  param_14 = unaff_EDI * (float)puVar15;
  param_5 = (float)puStack_18 * (float)puVar15 * fVar18 + (float)puStack_18;
  param_6 = (float)puStack_14 * (float)puVar15 * fVar18 + (float)puStack_14;
  puStack_24 = (undefined4 *)(param_5 + (float)puStack_24);
  puStack_20 = (undefined4 *)(param_6 + (float)puStack_20);
  puStack_1c = (undefined4 *)(param_14 * fVar18 + unaff_EDI + (float)puStack_1c);
  fVar18 = (float)puStack_24 - param_2;
  fVar19 = (float)puStack_20 - param_3;
  fVar16 = SQRT(fVar18 * fVar18 + fVar19 * fVar19);
  fVar17 = 1.0 / fVar16;
  puStack_18 = (undefined4 *)(fVar18 * fVar17);
  puStack_14 = (undefined1 *)(fVar17 * fVar19);
  fVar18 = param_2;
  fVar19 = param_3;
  if (fVar16 < *(float *)(iVar7 + 0xb6ff34)) {
    fVar18 = (float)puStack_24 - (float)puStack_18 * *(float *)(iVar7 + 0xb6ff34);
    fVar19 = (float)puStack_20 - (float)puStack_14 * *(float *)(iVar7 + 0xb6ff34);
  }
  fVar12 = (float10)*(float *)(iVar7 + 0xb6fef0);
  if ((fVar14 < *(float *)(iVar7 + 0xb6fee8)) && (*(char *)(iVar7 + 0xb6ff41) == '\0')) {
    fVar12 = (float10)fsin(((float10)270.0 -
                           ((float10)1.0 / (float10)*(float *)(iVar7 + 0xb6fee8)) * (float10)fVar14
                           * (float10)180.0) * (float10)0.017453292);
    fVar12 = ((float10)*(float *)(iVar7 + 0xb6fef0) - (float10)*(float *)(iVar7 + 0xb6feec)) *
             (fVar12 + (float10)1.0) * (float10)0.5 + (float10)*(float *)(iVar7 + 0xb6feec);
  }
  fVar13 = (float10)0.0;
  fVar16 = SQRT((fVar18 - (float)puStack_24) * (fVar18 - (float)puStack_24) +
                (fVar19 - (float)puStack_20) * (fVar19 - (float)puStack_20) +
                (fVar2 - (float)puStack_1c) * (fVar2 - (float)puStack_1c));
  if (*(float *)(iVar7 + 0xb6ff28) < fVar16) {
    fVar13 = ((float10)fVar16 - (float10)*(float *)(iVar7 + 0xb6ff28)) /
             ((float10)*(float *)(iVar7 + 0xb6ff2c) - (float10)*(float *)(iVar7 + 0xb6ff28));
    if ((float10)0.0 <= fVar13) {
      if ((float10)1.0 < fVar13) {
        fVar13 = (float10)1.0;
      }
    }
    else {
      fVar13 = (float10)0.0;
    }
    fVar13 = (float10)fsin(((float10)270.0 - fVar13 * (float10)180.0) * (float10)0.017453292);
    fVar13 = (fVar13 + (float10)1.0) * (float10)0.5 * (float10)*(float *)(iVar7 + 0xb6ff30);
  }
  fVar16 = (float)(fVar12 - fVar13);
  fVar17 = fVar14 * *(float *)(iVar7 + 0xb6fef8);
  param_4 = fVar2;
  if ((*(char *)(iVar7 + 0xb6ff1c) != '\0') ||
     (iVar8 = FUN_00569e20(fVar18,fVar19,fVar2,DAT_008ccd28,0,1,1,0,0,0,0), iVar8 != 0)) {
    if ((_DAT_00b70064 & 1) == 0) {
      _DAT_00b70064 = _DAT_00b70064 | 1;
    }
    if (*(char *)(iVar7 + 0xb6ff1c) == '\0') {
      _DAT_00b70058 = fVar18;
      *(undefined1 *)(iVar7 + 0xb6ff1c) = 1;
      DAT_008ccd24 = 100;
      _DAT_00b7005c = fVar19;
      _DAT_00b70060 = fVar2;
    }
    if (DAT_008ccd24 < 0) {
      DAT_008ccd24 = DAT_008ccd24 + -1;
      DAT_00b6ec70 = 1;
      return 0;
    }
    param_14 = fVar2 - _DAT_00b70060;
    param_5 = (fVar18 - _DAT_00b70058) * _DAT_008ccd20;
    param_8 = param_5 + _DAT_00b70058;
    param_9 = (fVar19 - _DAT_00b7005c) * _DAT_008ccd20 + _DAT_00b7005c;
    param_10 = param_14 * _DAT_008ccd20 + _DAT_00b70060;
    DAT_008ccd24 = DAT_008ccd24 + -1;
  }
  if (*(char *)(iVar7 + 0xb6ff00) == '\0') {
    DAT_00b7cd68 = param_11;
    cVar6 = FUN_0056ba00(&puStack_24,&stack0xfffffff8,&stack0x00000090,&param_15,1,1,0,0,0,0,0,0);
    DAT_00b7cd68 = 0;
    if (cVar6 == '\0') {
      iVar8 = *(int *)(iVar7 + 0xb6ff24) + 1;
      *(int *)(iVar7 + 0xb6ff24) = iVar8;
      if (*(int *)(iVar7 + 0xb6ff20) < iVar8) {
        *(int *)(iVar7 + 0xb6ff24) = *(int *)(iVar7 + 0xb6ff20);
      }
    }
    else {
      *(undefined1 *)(iVar7 + 0xb6ff40) = 1;
      if ((*(char *)(iVar7 + 0xb6ff48) == '\0') &&
         (*(int *)(iVar7 + 0xb6ff24) <
          (int)(*(int *)(iVar7 + 0xb6ff20) + (*(int *)(iVar7 + 0xb6ff20) >> 0x1f & 3U)) >> 2)) {
        *(float *)(iVar7 + 0xb6ff44) = fVar16;
        *(undefined1 *)(iVar7 + 0xb6ff48) = 1;
        *(int *)(iVar7 + 0xb6ff4c) = iVar10;
        *(int *)(iVar7 + 0xb6ff50) = *(int *)(iVar7 + 0xb6ff58) + iVar10;
      }
      iVar8 = *(int *)(iVar7 + 0xb6ff24);
      *(int *)(iVar7 + 0xb6ff24) = iVar8 + -1;
      if (iVar8 == 0) {
        *(undefined4 **)(iVar7 + 0xb6ff0c) = puStack_24;
        *(undefined4 **)(iVar7 + 0xb6ff10) = puStack_20;
        *(undefined4 **)(iVar7 + 0xb6ff14) = puStack_1c;
        *(undefined1 *)(iVar7 + 0xb6ff00) = 1;
      }
    }
  }
  else {
    puStack_24 = *(undefined4 **)(iVar7 + 0xb6ff0c);
    puStack_20 = *(undefined4 **)(iVar7 + 0xb6ff10);
    puStack_1c = *(undefined4 **)(iVar7 + 0xb6ff14);
    iVar8 = *(int *)(iVar7 + 0xb6ff04);
    *(int *)(iVar7 + 0xb6ff04) = iVar8 + -1;
    if (iVar8 == 0) {
      DAT_00b6ec70 = 1;
      return 0;
    }
  }
  if (*(char *)(iVar7 + 0xb6ff48) == '\0') {
    if (*(float *)(iVar7 + 0xb6ff54) <= fVar14) {
      *(float *)(iVar7 + 0xb6ff44) = fVar16;
      *(undefined1 *)(iVar7 + 0xb6ff48) = 1;
      *(int *)(iVar7 + 0xb6ff4c) = iVar10;
      *(int *)(iVar7 + 0xb6ff50) = *(int *)(iVar7 + 0xb6ff58) + iVar10;
    }
    if (*(char *)(iVar7 + 0xb6ff48) == '\0') goto LAB_0051b0c7;
  }
  fVar12 = ((float10)param_1 - (float10)*(int *)(iVar7 + 0xb6ff4c)) /
           ((float10)*(int *)(iVar7 + 0xb6ff50) - (float10)*(int *)(iVar7 + 0xb6ff4c));
  if ((float10)0.0 <= fVar12) {
    if ((float10)1.0 < fVar12) {
      fVar12 = (float10)1.0;
    }
  }
  else {
    fVar12 = (float10)0.0;
  }
  fVar12 = (float10)fsin(((float10)270.0 - fVar12 * (float10)180.0) * (float10)0.017453292);
  fVar16 = (float)(((float10)*(float *)(iVar7 + 0xb6feec) - (float10)*(float *)(iVar7 + 0xb6ff44)) *
                   (fVar12 + (float10)1.0) * (float10)0.5 + (float10)*(float *)(iVar7 + 0xb6ff44));
LAB_0051b0c7:
  cVar6 = FUN_00517400(0x14,&stack0xfffffff8,&puStack_24,fVar14,0);
  if (cVar6 != '\0') {
    DAT_00b6ec70 = 1;
    return 0;
  }
  FUN_0050dd70(&stack0xfffffff8,&puStack_24,fVar17,fVar16,*(undefined4 *)(iVar7 + 0xb6fefc),
               0x3f800000);
  return 1;
}

