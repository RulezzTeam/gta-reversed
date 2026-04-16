/*
 * Decompiled function
 * Entry address: 0x595380
 * Signature: undefined FUN_00595380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0044dd10 @ 0x44dd10 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_00595380(void)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  float *pfVar4;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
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
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  pfVar4 = *(float **)((&DAT_00a9b0c8)[*(short *)(*(int *)(in_ECX + 8) + 0x22)] + 0x14);
  fStack_6c = *pfVar4;
  fStack_68 = pfVar4[1];
  fStack_64 = pfVar4[2];
  fStack_54 = pfVar4[3];
  fStack_5c = pfVar4[4];
  fStack_34 = pfVar4[5];
  fStack_78 = 999999.0;
  fStack_74 = 999999.0;
  fStack_70 = 999999.0;
  fStack_84 = -999999.0;
  fStack_80 = -999999.0;
  fStack_7c = -999999.0;
  pfVar4 = &fStack_6c;
  iVar3 = 8;
  fStack_60 = fStack_6c;
  fStack_58 = fStack_64;
  fStack_50 = fStack_5c;
  fStack_4c = fStack_64;
  fStack_48 = fStack_54;
  fStack_44 = fStack_68;
  fStack_40 = fStack_64;
  fStack_3c = fStack_6c;
  fStack_38 = fStack_68;
  fStack_30 = fStack_6c;
  fStack_2c = fStack_5c;
  fStack_28 = fStack_34;
  fStack_24 = fStack_54;
  fStack_20 = fStack_5c;
  fStack_1c = fStack_34;
  fStack_18 = fStack_54;
  fStack_14 = fStack_68;
  fStack_10 = fStack_34;
  do {
    iVar1 = *(int *)(in_ECX + 8);
    if (*(int *)(iVar1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar1 + 0x14));
    }
    pfVar2 = (float *)FUN_0059c890(auStack_c,*(undefined4 *)(iVar1 + 0x14),pfVar4);
    *pfVar4 = *pfVar2;
    pfVar4[1] = pfVar2[1];
    pfVar4[2] = pfVar2[2];
    if (*pfVar4 < fStack_78) {
      fStack_78 = *pfVar4;
    }
    if (pfVar4[1] < fStack_74) {
      fStack_74 = pfVar4[1];
    }
    if (pfVar4[2] < fStack_70) {
      fStack_70 = pfVar4[2];
    }
    if (fStack_84 < *pfVar4) {
      fStack_84 = *pfVar4;
    }
    if (fStack_80 < pfVar4[1]) {
      fStack_80 = pfVar4[1];
    }
    if (fStack_7c < pfVar4[2]) {
      fStack_7c = pfVar4[2];
    }
    pfVar4 = pfVar4 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0044dd10(fStack_78,fStack_84,fStack_74,fStack_80);
  return;
}

