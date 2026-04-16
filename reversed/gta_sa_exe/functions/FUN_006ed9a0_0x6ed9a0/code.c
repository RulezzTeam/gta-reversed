/*
 * Decompiled function
 * Entry address: 0x6ed9a0
 * Signature: undefined FUN_006ed9a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006f2710 @ 0x6f2710 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_006ea260 @ 0x6ea260 | (global)
 * CALLEE: thunk_FUN_00541336 @ 0x541330 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_006ed9a0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  short sVar11;
  float fStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  (**(code **)(DAT_00c97b24 + 0x20))(1,DAT_00c228b8);
  FUN_006f2710();
  uStack_3c = 0xbcf5c28f;
  iStack_40 = 0;
  do {
    iVar10 = iStack_40;
    iVar8 = (&DAT_00c27994)[(short)iStack_40];
    if (iVar8 == 0) break;
    fStack_2c = *(float *)(*(int *)(iVar8 + 0x14) + 0x14);
    fStack_30 = *(float *)(*(int *)(iVar8 + 0x14) + 0x10);
    iVar6 = FUN_00535300();
    fStack_60 = *(float *)(iVar6 + 0xc) * 0.65;
    if (*(short *)(iVar8 + 0x22) == 0x1cc) {
      fStack_60 = fStack_60 * 0.4;
    }
    uStack_44 = (uint)*(byte *)(iVar8 + 0x7c8);
    fVar1 = (float)uStack_44;
    pfVar9 = (float *)(DAT_00b6f03c + 0x30);
    fStack_50 = fVar1 * 0.01 * 0.0;
    if (DAT_00b6f03c == 0) {
      pfVar9 = (float *)&DAT_00b6f02c;
    }
    if (*(int *)(iVar8 + 0x14) == 0) {
      pfVar7 = (float *)(iVar8 + 4);
    }
    else {
      pfVar7 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
    }
    fVar2 = SQRT((*pfVar7 - *pfVar9) * (*pfVar7 - *pfVar9) +
                 (pfVar7[1] - pfVar9[1]) * (pfVar7[1] - pfVar9[1]));
    if (50.0 < fVar2) {
      fStack_50 = (80.0 - fVar2) * 0.033333335 * fStack_50;
    }
    uStack_48 = (uint)*(ushort *)(iVar8 + 0x644);
    sVar11 = 1;
    if (1 < uStack_48) {
      uStack_44 = 1;
      fVar1 = ((fVar1 * 0.04 + 0.5) / DAT_008d3940) * (DAT_008d3940 - *(float *)(iVar8 + 0x748)) *
              fStack_60 + fStack_60;
      do {
        pfVar9 = (float *)(iVar8 + 0x64c + uStack_44 * 8);
        fStack_38 = *(float *)(iVar8 + 0x640 + uStack_44 * 8) -
                    *(float *)(iVar8 + 0x648 + uStack_44 * 8);
        bVar5 = true;
        fStack_34 = *(float *)(iVar8 + 0x644 + uStack_44 * 8) - *pfVar9;
        fVar3 = fStack_38 * fStack_38 + fStack_34 * fStack_34;
        if (9.0 < fVar3) {
          fVar3 = SQRT(fVar3);
          fVar4 = 1.0 / fVar3;
          fStack_38 = fVar4 * fStack_38;
          fStack_34 = fVar4 * fStack_34;
          if (13.0 < fVar3) {
            bVar5 = false;
          }
        }
        fStack_4c = (float)*(byte *)(uStack_44 + 0x7c8 + iVar8);
        fStack_58 = ((fStack_4c * 0.04 + 0.5) / DAT_008d3940) *
                    (DAT_008d3940 - *(float *)(iVar8 + 0x748 + uStack_44 * 4)) * fStack_60 +
                    fStack_60;
        fStack_10 = *(float *)(iVar8 + 0x640 + uStack_44 * 8) - fStack_2c * fVar1;
        fStack_c = fVar1 * fStack_30 + *(float *)(iVar8 + 0x644 + uStack_44 * 8);
        fStack_18 = fStack_2c * fVar1 + *(float *)(iVar8 + 0x640 + uStack_44 * 8);
        fStack_14 = *(float *)(iVar8 + 0x644 + uStack_44 * 8) - fVar1 * fStack_30;
        fStack_20 = fStack_58 * fStack_34 + *(float *)(iVar8 + 0x648 + uStack_44 * 8);
        fStack_1c = *pfVar9 - fStack_58 * fStack_38;
        fStack_28 = *(float *)(iVar8 + 0x648 + uStack_44 * 8) - fStack_58 * fStack_34;
        fStack_24 = fStack_58 * fStack_38 + *pfVar9;
        fStack_54 = (1.0 - (float)(int)uStack_44 / (float)uStack_48) * 160.0;
        if (sVar11 < 3) {
          fStack_54 = fStack_54 * (float)(int)uStack_44 * 0.33333334;
        }
        fStack_54 = (fStack_4c * 0.01 + 0.15) * fStack_54;
        if (50.0 < fVar2) {
          fStack_54 = (80.0 - fVar2) * 0.033333335 * fStack_54;
        }
        if (bVar5) {
          FUN_006ea260(&fStack_10,&fStack_18,&fStack_20,&fStack_28,&uStack_3c,&fStack_58,&fStack_50,
                       &fStack_54,&uStack_3c);
        }
        fStack_30 = fStack_38;
        fStack_50 = fStack_54;
        fStack_2c = fStack_34;
        sVar11 = sVar11 + 1;
        uStack_48 = (uint)*(ushort *)(iVar8 + 0x644);
        uStack_44 = (uint)sVar11;
        iVar10 = iStack_40;
        fVar1 = fStack_58;
      } while ((int)uStack_44 < (int)uStack_48);
    }
    iStack_40 = iVar10 + 1;
  } while ((short)iStack_40 < 4);
  if (DAT_00c4b950 != 0) {
    thunk_FUN_00541336();
    iVar8 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1);
    if (iVar8 != 0) {
      FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
      FUN_007ef520();
    }
  }
  DAT_00c4b950 = 0;
  DAT_00c4b954 = 0;
  return;
}

