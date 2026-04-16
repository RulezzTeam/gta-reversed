/*
 * Decompiled function
 * Entry address: 0x716c90
 * Signature: undefined FUN_00716c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00713760 @ 0x713760 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: FUN_0050e420 @ 0x50e420 | (global)
 * CALLEE: FUN_0041cc70 @ 0x41cc70 | (global)
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef6b0 @ 0x7ef6b0 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc6aa7c | DAT_00c6aa7c | read | type:— | value:../../data/globals/DAT_00c6aa7c/code.c | xrefs:../../data/globals/DAT_00c6aa7c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00716c90(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float *pfVar12;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (((_DAT_00c812fc != 0.0) && (DAT_00b72914 == 0)) &&
     (iVar9 = FUN_0056e210(0xffffffff), *(char *)(iVar9 + 0x2f) == '\0')) {
    fVar1 = DAT_00b7cb5c * 0.0033333334;
    cVar7 = FUN_0072ddb0();
    if ((cVar7 == '\0') || (cVar7 = FUN_0072ddc0(), cVar7 == '\0')) {
      _DAT_008d5798 = _DAT_008d5798 + fVar1;
      if (1.0 < _DAT_008d5798) {
        _DAT_008d5798 = 1.0;
      }
    }
    else {
      _DAT_008d5798 = _DAT_008d5798 - fVar1;
      if (_DAT_008d5798 < 0.0) {
        _DAT_008d5798 = 0.0;
      }
    }
    if (DAT_00c8132c < _DAT_008d514c) {
      if (_DAT_008d5798 != 0.0) {
        FUN_0050e420(&fStack_18);
        FUN_0041cc70(&fStack_c);
        thunk_FUN_00409aaa();
        FUN_00700d70();
        (**(code **)(DAT_00c97b24 + 0x20))(6,1);
        (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c6aa7c);
        (**(code **)(DAT_00c97b24 + 0x20))(9,2);
        uStack_40 = DAT_00b7c4ca + 0x84;
        iVar9 = 0;
        if (0xff < uStack_40) {
          uStack_40 = 0xff;
        }
        uStack_38 = DAT_00b7c4cc + 0x84;
        if (0xff < uStack_38) {
          uStack_38 = 0xff;
        }
        uStack_3c = DAT_00b7c4ce + 0x84;
        if (0xff < uStack_3c) {
          uStack_3c = 0xff;
        }
        iStack_34 = 0;
        pfVar12 = (float *)&DAT_00c6c2bc;
        do {
          if ((&DAT_00c6c158)[iStack_34] != '\0') {
            fVar1 = pfVar12[-1];
            fVar4 = (float)(&DAT_00c6d320)[iStack_34] * 0.5;
            fVar2 = *pfVar12;
            fVar3 = pfVar12[1];
            fVar13 = fStack_18 * fVar4;
            fVar14 = fStack_14 * fVar4;
            fVar15 = fStack_10 * fVar4;
            fVar5 = fStack_c * fVar4;
            fVar6 = fStack_8 * fVar4;
            fVar4 = fStack_4 * fVar4;
            iVar10 = FUN_00821b40();
            piVar11 = &DAT_00c6e93c;
            iVar8 = iVar9;
            do {
              iVar9 = *piVar11;
              if (iVar9 == 0) {
                fStack_54 = fVar5 + fVar13 + fVar1;
                fStack_50 = fVar6 + fVar14 + fVar2;
                fStack_4c = fVar4 + fVar15 + fVar3;
                uStack_44 = 0;
LAB_00716fd0:
                uStack_48 = 0;
              }
              else if (iVar9 == 1) {
                uStack_48 = 0x3f800000;
                uStack_44 = 0;
                fStack_54 = (fVar5 + fVar1) - fVar13;
                fStack_50 = (fVar6 + fVar2) - fVar14;
                fStack_4c = (fVar4 + fVar3) - fVar15;
              }
              else if (iVar9 == 2) {
                uStack_48 = 0x3f800000;
                uStack_44 = 0x3f800000;
                fStack_54 = (fVar1 - fVar5) - fVar13;
                fStack_50 = (fVar2 - fVar6) - fVar14;
                fStack_4c = (fVar3 - fVar4) - fVar15;
              }
              else if (iVar9 == 3) {
                uStack_44 = 0x3f800000;
                fStack_54 = (fVar1 - fVar5) + fVar13;
                fStack_50 = (fVar2 - fVar6) + fVar14;
                fStack_4c = (fVar3 - fVar4) + fVar15;
                goto LAB_00716fd0;
              }
              (&DAT_00c4d958)[iVar8 * 9] = fStack_54;
              (&DAT_00c4d95c)[iVar8 * 9] = fStack_50;
              (&DAT_00c4d960)[iVar8 * 9] = fStack_4c;
              iVar9 = iVar8 + 1;
              (&DAT_00c4d970)[iVar8 * 9] =
                   ((iVar10 << 8 | uStack_40) << 8 | uStack_38) << 8 | uStack_3c;
              (&DAT_00c4d974)[iVar8 * 9] = uStack_48;
              (&DAT_00c4d978)[iVar8 * 9] = uStack_44;
              if (iVar9 == 0x7fe) {
                iVar9 = FUN_007ef450(&DAT_00c4d958,0x7fe,0,9);
                if (iVar9 != 0) {
                  FUN_007ef6b0(3);
                  FUN_007ef520();
                }
                iVar9 = 0;
              }
              piVar11 = piVar11 + 1;
              iVar8 = iVar9;
            } while ((int)piVar11 < 0xc6e954);
          }
          iStack_34 = iStack_34 + 1;
          pfVar12 = pfVar12 + 3;
          if (0xc6d323 < (int)pfVar12) {
            if ((0 < iVar9) && (iVar9 = FUN_007ef450(&DAT_00c4d958,iVar9,0,9), iVar9 != 0)) {
              FUN_007ef6b0(3);
              FUN_007ef520();
            }
            FUN_00700e00();
            if (_DAT_00c812fc != 0.0) {
              if (DAT_00b6f03c == 0) {
                pfVar12 = (float *)&DAT_00b6f02c;
              }
              else {
                pfVar12 = (float *)(DAT_00b6f03c + 0x30);
              }
              fStack_18 = *pfVar12;
              fStack_14 = pfVar12[1];
              fStack_10 = pfVar12[2];
              fStack_c = DAT_00c6e388;
              fStack_8 = DAT_00c6e38c;
              fStack_4 = (float)DAT_00c6e390;
              iVar9 = 0;
              pfVar12 = (float *)&DAT_00c6c2b8;
              do {
                fVar1 = *pfVar12;
                fVar2 = pfVar12[1];
                if ((&DAT_00c6c158)[iVar9] == '\0') {
                  FUN_00713760(&fStack_18,unaff_EDI,unaff_ESI);
                }
                else {
                  *pfVar12 = fStack_c * (float)(&DAT_00c6e394)[iVar9] + *pfVar12;
                  pfVar12[1] = fStack_8 * (float)(&DAT_00c6e394)[iVar9] + pfVar12[1];
                  if (SQRT((fVar1 - fStack_18) * (fVar1 - fStack_18) +
                           (fVar2 - fStack_14) * (fVar2 - fStack_14) +
                           (pfVar12[2] - fStack_10) * (pfVar12[2] - fStack_10)) <= 60.0) {
                    fVar1 = DAT_00b7cb5c + (float)(&DAT_00c6d898)[iVar9];
                    (&DAT_00c6d898)[iVar9] = fVar1;
                    if ((float)(&DAT_00c6de10)[iVar9] < fVar1) {
                      (&DAT_00c6d898)[iVar9] = (&DAT_00c6de10)[iVar9];
                    }
                  }
                  else {
                    fVar1 = (float)(&DAT_00c6d898)[iVar9] - DAT_00b7cb5c;
                    (&DAT_00c6d898)[iVar9] = fVar1;
                    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
                      if ((int)pfVar12 < 0xc6c2b8) {
                        DAT_00c6c158 = 0;
                      }
                      else {
                        iVar8 = iVar9;
                        if (0xc6d314 < (int)pfVar12) {
                          iVar8 = 0x15d;
                        }
                        (&DAT_00c6c158)[iVar8] = 0;
                      }
                    }
                  }
                }
                pfVar12 = pfVar12 + 3;
                iVar9 = iVar9 + 1;
              } while ((int)pfVar12 < 0xc6d320);
            }
            return;
          }
        } while( true );
      }
    }
    else {
      _DAT_008d5798 = 0.0;
    }
  }
  return;
}

