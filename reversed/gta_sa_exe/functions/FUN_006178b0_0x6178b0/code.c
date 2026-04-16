/*
 * Decompiled function
 * Entry address: 0x6178b0
 * Signature: undefined FUN_006178b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_007eddc0 @ 0x7eddc0 | (global)
 * CALLEE: FUN_007edd60 @ 0x7edd60 | (global)
 * CALLEE: FUN_007edac0 @ 0x7edac0 | (global)
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * CALLEE: FUN_00616cb0 @ 0x616cb0 | (global)
 * CALLEE: FUN_00822380 @ 0x822380 | (global)
 * CALLEE: FUN_007eb5c0 @ 0x7eb5c0 | (global)
 * CALLEE: FUN_007ebbb0 @ 0x7ebbb0 | (global)
 * CALLEE: FUN_007eb7c0 @ 0x7eb7c0 | (global)
 * CALLEE: FUN_00617650 @ 0x617650 | (global)
 * CALLEE: FUN_00616cd0 @ 0x616cd0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_006178b0(void)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  float10 extraout_ST1;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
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
  undefined1 auStack_2c [12];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = **(int **)(in_ECX + 0x10);
  if (*(char *)(in_ECX + 0x54) != '\0') {
    if (*(int *)(in_ECX + 0x30) == 0) {
      *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x38);
      *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x3c);
      *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x40);
    }
    else {
      iVar7 = *(int *)(*(int *)(in_ECX + 0x30) + 0x18);
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4) + 0x10;
      }
      if (*(int *)(in_ECX + 0x34) == -1) {
        if (iVar7 != 0) {
          FUN_007edd60(in_ECX + 0x48,in_ECX + 0x38,iVar7);
        }
      }
      else {
        pfVar1 = (float *)(in_ECX + 0x48);
        FUN_005e4280(pfVar1,*(int *)(in_ECX + 0x34),0);
        if (iVar7 != 0) {
          FUN_007eddc0(&fStack_50,in_ECX + 0x38,iVar7);
          *pfVar1 = fStack_50 + *pfVar1;
          *(float *)(in_ECX + 0x4c) = fStack_4c + *(float *)(in_ECX + 0x4c);
          *(float *)(in_ECX + 0x50) = fStack_48 + *(float *)(in_ECX + 0x50);
        }
      }
    }
  }
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar6 = *(int *)(*(int *)(in_ECX + 0x10) + iVar7 * 4);
      fStack_5c = *(float *)(iVar6 + 0x6c);
      fStack_58 = *(float *)(iVar6 + 0x70);
      fStack_54 = *(float *)(iVar6 + 0x74);
      fStack_50 = *(float *)(iVar3 + 0x6c);
      fStack_4c = *(float *)(iVar3 + 0x70);
      fStack_48 = *(float *)(iVar3 + 0x74);
      FUN_007eddc0(&fStack_44,in_ECX + 0x20,iVar3 + 0x3c);
      fStack_48 = fStack_3c + fStack_48;
      fStack_68 = (fStack_44 + fStack_50) - fStack_5c;
      fStack_64 = (fStack_40 + fStack_4c) - fStack_58;
      fStack_60 = fStack_48 - fStack_54;
      fVar8 = (float10)FUN_007edac0(&fStack_68);
      if ((float10)1e-05 < fVar8) {
        FUN_007ed9b0(&fStack_68,&fStack_68);
        fStack_74 = *(float *)(in_ECX + 0x48) - fStack_5c;
        fStack_70 = *(float *)(in_ECX + 0x4c) - fStack_58;
        fStack_6c = *(float *)(in_ECX + 0x50) - fStack_54;
        fVar8 = (float10)FUN_007edac0(&fStack_74);
        if ((float10)1e-05 < fVar8) {
          FUN_007ed9b0(&fStack_74,&fStack_74);
          if (fStack_6c * fStack_60 + fStack_74 * fStack_68 + fStack_70 * fStack_64 < 0.997) {
            FUN_00616cb0();
            fVar8 = (float10)FUN_00822380();
            fVar2 = *(float *)(in_ECX + 0x44);
            fStack_38 = fStack_6c * fStack_64 - fStack_70 * fStack_60;
            fStack_34 = fStack_74 * fStack_60 - fStack_6c * fStack_68;
            fStack_30 = fStack_70 * fStack_68 - fStack_74 * fStack_64;
            if (*(int *)(iVar6 + 0x2c) == 0) {
              iVar5 = *(int *)(in_ECX + 0x14);
            }
            else {
              iVar5 = *(int *)(iVar6 + 0x2c) + 0x3c;
            }
            FUN_007eb5c0(&fStack_20,iVar5);
            fVar4 = fStack_14 * fStack_14 +
                    fStack_18 * fStack_18 + fStack_20 * fStack_20 + fStack_1c * fStack_1c;
            if (0.0 < fVar4) {
              fVar4 = 1.0 / fVar4;
              fStack_4 = fStack_14 * fVar4;
              fVar4 = -fVar4;
              fStack_10 = fStack_20 * fVar4;
              fStack_c = fStack_1c * fVar4;
              fStack_8 = fStack_18 * fVar4;
            }
            FUN_007ebbb0(auStack_2c,&fStack_38,1,&fStack_10);
            FUN_007eb7c0(iVar6 + 0x10,auStack_2c,
                         (float)(fVar8 * extraout_ST1 * (float10)fVar2 * (float10)57.295776),2);
            if (DAT_008d2bd2 != '\0') {
              FUN_00617650(*(undefined4 *)(in_ECX + 0x18));
            }
            if (*(int *)(iVar6 + 0x2c) == 0) {
              iVar6 = *(int *)(in_ECX + 0x14);
            }
            else {
              iVar6 = *(int *)(iVar6 + 0x2c) + 0x3c;
            }
            FUN_00616cd0(iVar6);
          }
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0xc));
  }
  return;
}

