/*
 * Decompiled function
 * Entry address: 0x716380
 * Signature: undefined FUN_00716380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00713630 @ 0x713630 | (global)
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00509760 @ 0x509760 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_00715f40 @ 0x715f40 | (global)
 * CALLEE: FUN_007135f0 @ 0x7135f0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef6b0 @ 0x7ef6b0 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: float10 | float10
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc6bfc8 | DAT_00c6bfc8 | read | type:— | value:../../data/globals/DAT_00c6bfc8/code.c | xrefs:../../data/globals/DAT_00c6bfc8/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00716380(void)

{
  float fVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  char cVar13;
  char cVar14;
  int iVar15;
  float *pfVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 *puVar19;
  float *pfVar20;
  undefined4 *puVar21;
  float10 fVar22;
  int iStack_78;
  int iStack_74;
  uint uStack_70;
  int iStack_60;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_4;
  
  if ((DAT_00b72914 != 0) || (iVar15 = FUN_0056e210(0xffffffff), *(char *)(iVar15 + 0x2f) != '\0'))
  {
    return;
  }
  iVar15 = FUN_0049ea50();
  _DAT_008d5388 = 0x3f800000;
  if (iVar15 == 1) {
    _DAT_008d5388 = 0x3f28f5c3;
  }
  else if (iVar15 == 0) {
    _DAT_008d5388 = 0x3f000000;
  }
  DAT_00c6aa5c = FUN_00821b40();
  if (DAT_00c6aa5c < 1) {
    return;
  }
  if (0xb4 < DAT_00c6aa5c) {
    DAT_00c6aa5c = 0xb4;
  }
  fVar22 = (float10)FUN_00713630();
  _DAT_00c6aa58 = (float)fVar22;
  if (DAT_00b6f03c == 0) {
    pfVar16 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar16 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar5 = pfVar16[1];
  fVar6 = *pfVar16;
  fStack_34 = pfVar16[2];
  if ((_DAT_00c6e974 & 1) == 0) {
    _DAT_00c6e974 = _DAT_00c6e974 | 1;
  }
  if (DAT_008d538c != '\0') {
    if (fStack_34 < 220.0) {
      _DAT_00c6e970 = DAT_00b7cb5c * 4.0 + _DAT_00c6e970;
      if (255.0 <= _DAT_00c6e970) {
        _DAT_00c6e970 = 255.0;
        return;
      }
      goto LAB_007164bd;
    }
    _DAT_00c6e970 = _DAT_00c6e970 - DAT_00b7cb5c * 4.0;
    if (0.0 <= _DAT_00c6e970) goto LAB_007164bd;
  }
  _DAT_00c6e970 = 0.0;
LAB_007164bd:
  fStack_3c = fVar6;
  fStack_38 = fVar5;
  thunk_FUN_00409aaa();
  FUN_00700d70();
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c6bfc8);
  (**(code **)(DAT_00c97b24 + 0x20))(9,2);
  iVar15 = FUN_0056e0d0(0xffffffff,0);
  FUN_0056e010(&uStack_18,0xffffffff);
  if ((_DAT_00c6e974 & 2) == 0) {
    _DAT_00c6e974 = _DAT_00c6e974 | 2;
  }
  cVar13 = FUN_00509760(&fStack_3c,&DAT_00c6e964);
  cVar14 = FUN_00509760(&uStack_18,&DAT_00c6e958);
  _DAT_00c6e96c = fStack_34;
  _DAT_00c6e958 = uStack_18;
  _DAT_00c6e95c = uStack_14;
  _DAT_00c6e960 = uStack_10;
  _DAT_00c6e964 = fVar6;
  _DAT_00c6e968 = fVar5;
  if (cVar14 != '\0' || cVar13 != '\0') {
    if (iVar15 == 0) {
      pfVar16 = (float *)FUN_0040fec0(&uStack_c,&DAT_00b6f9ac,_DAT_00c6aa58 + 200.0);
      uStack_48 = fStack_3c + *pfVar16;
      fStack_44 = fStack_38 + pfVar16[1];
      fStack_40 = pfVar16[2] + fStack_34;
    }
    else {
      iVar18 = *(int *)(iVar15 + 0x14);
      pfVar16 = (float *)FUN_0040fec0(&uStack_c,iVar18 + 0x10,_DAT_00c6aa58 + 200.0);
      uStack_48 = *pfVar16;
      fStack_44 = pfVar16[1];
      fStack_40 = pfVar16[2];
      if (iVar18 == 0) {
        FUN_00411a00(iVar15 + 4);
      }
      else {
        FUN_00411a00(iVar18 + 0x30);
      }
    }
    fVar22 = (float10)FUN_0041bd90(0xc3480000,0x43480000);
    uStack_48 = (float)(fVar22 + (float10)uStack_48);
    fVar22 = (float10)FUN_0041bd90(0xc3480000,0x43480000);
    fStack_44 = (float)(fVar22 + (float10)fStack_44);
    fVar22 = (float10)FUN_0041bd90(0xc2480000,0x42480000);
    fStack_40 = (float)(fVar22 + (float10)fStack_40);
    FUN_00715f40(&uStack_48);
  }
  uStack_70 = ((uint)DAT_00b7c4ce + (uint)DAT_00b7c4cc + (uint)DAT_00b7c4ca + (uint)DAT_00b7c4c8 +
               (uint)DAT_00b7c4c6 + (uint)DAT_00b7c4c4) / 6 + 0x40;
  if (0xff < uStack_70) {
    uStack_70 = 0xff;
  }
  iVar15 = 0;
  iStack_60 = 0;
  if (0 < DAT_00c6aa5c) {
    pfVar16 = (float *)&DAT_00c6ac20;
    do {
      if ((&DAT_00c6aab0)[iStack_60] != '\0') {
        fVar5 = SQRT((pfVar16[-2] - fStack_3c) * (pfVar16[-2] - fStack_3c) +
                     (pfVar16[-1] - fStack_38) * (pfVar16[-1] - fStack_38) +
                     (*pfVar16 - fStack_34) * (*pfVar16 - fStack_34));
        pfVar16[-2] = _DAT_008d5390 * DAT_00c813e0 + pfVar16[-2];
        pfVar16[-1] = DAT_00c813e4 * _DAT_008d5390 + pfVar16[-1];
        if (((&DAT_00c6ab64)[iStack_60] != '\0') || (fVar5 <= _DAT_00c6aa58)) {
          if ((fVar5 < _DAT_00c6aa58) || (_DAT_00c6aa58 + 200.0 < fVar5)) {
            (&DAT_00c6ab64)[iStack_60] = 0;
          }
          iStack_78 = FUN_00821b40();
          iStack_78 = (&DAT_00c6bcf8)[iStack_60] - iStack_78;
          if (iStack_78 < 0) {
            iStack_78 = 0;
          }
          iVar18 = iStack_78;
          if (fVar5 <= _DAT_00c6aa58 - 100.0) {
LAB_00716878:
            fVar5 = pfVar16[0x21a];
            fVar6 = pfVar16[0x21b];
            fVar7 = pfVar16[0x21c];
            fVar8 = pfVar16[-2];
            fVar1 = fVar8 - fStack_3c;
            fVar9 = pfVar16[-1];
            fVar10 = *pfVar16;
            fVar11 = fVar9 - fStack_38;
            iStack_74 = 0;
            puVar21 = &uStack_c;
            puVar19 = &DAT_00c6bfcc;
            fVar12 = fVar10 - fStack_34;
            do {
              fStack_30 = fVar1;
              fStack_2c = fVar11;
              fStack_28 = fVar12;
              if (((fVar1 != 0.0) || (fVar11 != 0.0)) || (fVar12 != 0.0)) {
                FUN_0059c910();
              }
              uStack_24 = *puVar19;
              uStack_20 = puVar19[1];
              uStack_1c = puVar19[2];
              uVar17 = FUN_00821b40();
              *puVar21 = uVar17;
              puVar19 = puVar19 + 3;
              puVar21 = puVar21 + 1;
            } while ((int)puVar19 < 0xc6bff0);
            uStack_48 = (float)CONCAT13((undefined1)uStack_c,
                                        CONCAT12((undefined1)uStack_70,
                                                 CONCAT11((undefined1)uStack_70,
                                                          (undefined1)uStack_70)));
            fStack_44 = (float)CONCAT13(uStack_8,CONCAT12((undefined1)uStack_70,
                                                          CONCAT11((undefined1)uStack_70,
                                                                   (undefined1)uStack_70)));
            fStack_40 = (float)CONCAT13(uStack_4,CONCAT12((undefined1)uStack_70,
                                                          CONCAT11((undefined1)uStack_70,
                                                                   (undefined1)uStack_70)));
            puVar21 = &uStack_48;
            pfVar20 = (float *)&DAT_00c6c038;
            iVar18 = iVar15;
            do {
              uVar2 = *(undefined1 *)((int)puVar21 + 1);
              uVar3 = *(undefined1 *)((int)puVar21 + 3);
              (&DAT_00c4d958)[iVar18 * 9] = fVar5 * pfVar20[-0x12] + fVar8;
              uVar4 = *(undefined1 *)puVar21;
              (&DAT_00c4d95c)[iVar18 * 9] = fVar6 * *pfVar20 + fVar9;
              fVar1 = pfVar20[0x12];
              (&DAT_00c4d970)[iVar18 * 9] =
                   CONCAT31(CONCAT21(CONCAT11(uVar3,uVar4),uVar2),*(undefined1 *)((int)puVar21 + 2))
              ;
              (&DAT_00c4d960)[iVar18 * 9] = fVar7 * fVar1 + fVar10;
              iStack_74 = iStack_74 + 1;
              if (iStack_74 == 6) {
                puVar21 = puVar21 + 1;
                iStack_74 = 0;
              }
              iVar15 = iVar18 + 1;
              (&DAT_00c4d974)[iVar18 * 9] = pfVar20[0x24];
              (&DAT_00c4d978)[iVar18 * 9] = pfVar20[0x36];
              if (iVar15 == 0x7f2) {
                iVar15 = FUN_007ef450(&DAT_00c4d958,0x7f2,0,9);
                if (iVar15 != 0) {
                  FUN_007ef6b0(3);
                  FUN_007ef520();
                }
                iVar15 = 0;
              }
              pfVar20 = pfVar20 + 1;
              iVar18 = iVar15;
            } while ((int)pfVar20 < 0xc6c080);
          }
          else if ((iStack_78 != 0) && (fVar5 <= _DAT_00c6aa58)) {
            FUN_00821b40();
            iStack_78 = FUN_00821b40();
            if (iStack_78 < 0) {
              iStack_78 = 0;
            }
            if (iVar18 < iStack_78) {
              iStack_78 = iVar18;
            }
            if (iStack_78 != 0) goto LAB_00716878;
          }
        }
        else {
          FUN_007135f0(iStack_60);
        }
      }
      iStack_60 = iStack_60 + 1;
      pfVar16 = pfVar16 + 3;
    } while (iStack_60 < DAT_00c6aa5c);
    if ((0 < iVar15) && (iVar15 = FUN_007ef450(&DAT_00c4d958,iVar15,0,9), iVar15 != 0)) {
      FUN_007ef6b0(3);
      FUN_007ef520();
    }
  }
  FUN_00700e00();
  return;
}

