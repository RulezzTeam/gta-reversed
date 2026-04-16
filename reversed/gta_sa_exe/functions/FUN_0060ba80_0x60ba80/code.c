/*
 * Decompiled function
 * Entry address: 0x60ba80
 * Signature: undefined FUN_0060ba80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb6f03c | DAT_00b6f03c | read | type:— | value:../../data/globals/DAT_00b6f03c/code.c | xrefs:../../data/globals/DAT_00b6f03c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060ba80(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  byte bVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int in_ECX;
  uint uVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  byte bStack_56;
  byte bStack_55;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  if (*(int *)(in_ECX + 0x79c) != 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1d,8);
    iVar14 = *(int *)(in_ECX + 0x79c);
    fVar1 = *(float *)(iVar14 + 0x540) / *(float *)(iVar14 + 0x544);
    if ((1.0 < fVar1) || (0.0 < fVar1)) {
      bStack_56 = FUN_00821b40();
      bStack_55 = FUN_00821b40();
      bVar11 = FUN_00821b40();
      uVar15 = (uint)bVar11;
    }
    else {
      uVar15 = 0;
      bStack_55 = 0;
      bStack_56 = 0;
    }
    pfVar13 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar13 = (float *)(in_ECX + 4);
    }
    if (*(int *)(iVar14 + 0x14) == 0) {
      pfVar12 = (float *)(iVar14 + 4);
    }
    else {
      pfVar12 = (float *)(*(int *)(iVar14 + 0x14) + 0x30);
    }
    fVar16 = SQRT(((float10)*pfVar12 - (float10)*pfVar13) * ((float10)*pfVar12 - (float10)*pfVar13)
                  + ((float10)pfVar12[1] - (float10)pfVar13[1]) *
                    ((float10)pfVar12[1] - (float10)pfVar13[1]) +
                    ((float10)pfVar12[2] - (float10)pfVar13[2]) *
                    ((float10)pfVar12[2] - (float10)pfVar13[2])) - (float10)10.0;
    if (fVar16 <= (float10)0.0) {
      fVar16 = (float10)0.0;
    }
    fVar16 = fVar16 * (float10)0.02;
    if ((float10)1.0 < fVar16) {
      fVar16 = (float10)1.0;
    }
    fVar16 = fVar16 * (float10)0.825 + (float10)0.175;
    if (DAT_00b6f03c == (float *)0x0) {
      fStack_40 = 0.0;
      fVar17 = (float10)fcos((float10)_DAT_00b6f038);
      fVar18 = (float10)fsin((float10)_DAT_00b6f038);
    }
    else {
      fVar17 = (float10)*DAT_00b6f03c;
      fStack_40 = DAT_00b6f03c[2];
      fVar18 = (float10)DAT_00b6f03c[1];
    }
    iVar10 = *(int *)(iVar14 + 0x14);
    fVar1 = (float)(fVar17 * fVar16);
    fVar2 = (float)(fVar18 * fVar16);
    fVar3 = (float)((float10)fStack_40 * fVar16);
    fStack_48 = (float)((float10)0.0 * fVar16);
    fStack_44 = (float)((float10)0.0 * fVar16);
    if (*(int *)(iVar14 + 0x598) == 7) {
      if (iVar10 == 0) {
        pfVar13 = (float *)(iVar14 + 4);
      }
      else {
        pfVar13 = (float *)(iVar10 + 0x30);
      }
      fStack_2c = pfVar13[1];
      fStack_30 = *pfVar13;
      fStack_28 = pfVar13[2] + 1.0;
      fStack_54 = (fStack_30 - fVar1) + fStack_48;
      fStack_50 = fStack_44 + (fStack_2c - fVar2);
      fStack_4c = (float)((float10)(fStack_28 - fVar3) + fVar16);
      fStack_48 = fStack_30 + fVar1 + fStack_48;
      fStack_44 = fStack_44 + fStack_2c + fVar2;
      fStack_40 = (float)(fVar16 + (float10)(fStack_28 + fVar3));
    }
    else {
      if (iVar10 == 0) {
        pfVar13 = (float *)(iVar14 + 4);
      }
      else {
        pfVar13 = (float *)(iVar10 + 0x30);
      }
      fVar4 = *pfVar13;
      fVar5 = pfVar13[1];
      fStack_40 = pfVar13[2] + 1.0;
      fStack_30 = fVar4 + fStack_48;
      fStack_2c = fStack_44 + fVar5;
      fStack_28 = (float)((float10)fStack_40 + fVar16);
      fStack_54 = fVar4 + fVar1;
      fStack_50 = fVar2 + fVar5;
      fStack_4c = fStack_40 + fVar3;
      fStack_48 = fVar4 - fVar1;
      fStack_44 = fVar5 - fVar2;
      fStack_40 = fStack_40 - fVar3;
    }
    pfVar13 = DAT_00b6f03c + 0xc;
    if (DAT_00b6f03c == (float *)0x0) {
      pfVar13 = (float *)&DAT_00b6f02c;
    }
    fVar1 = pfVar13[2];
    fVar2 = pfVar13[1];
    fVar3 = *pfVar13;
    FUN_0059c910();
    if (DAT_00b6f03c == (float *)0x0) {
      pfVar13 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar13 = DAT_00b6f03c + 0xc;
    }
    fVar4 = *pfVar13;
    fVar5 = pfVar13[1];
    fVar6 = pfVar13[2];
    FUN_0059c910();
    if (DAT_00b6f03c == (float *)0x0) {
      pfVar13 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar13 = DAT_00b6f03c + 0xc;
    }
    fVar7 = *pfVar13;
    fVar8 = pfVar13[1];
    fVar9 = pfVar13[2];
    FUN_0059c910();
    DAT_00c4d9a0 = (fVar7 - fStack_48) + fStack_48;
    DAT_00c4d9a4 = (fVar8 - fStack_44) + fStack_44;
    DAT_00c4d9a8 = (fVar9 - fStack_40) + fStack_40;
    DAT_00c4d970 = ((bStack_56 | 0xffffff00) << 8 | (uint)bStack_55) << 8 | uVar15;
    DAT_00c4d994 = (uint)CONCAT11(bStack_56,bStack_55) << 8 | uVar15;
    DAT_00c4b958 = 0;
    DAT_00c4b95a = 1;
    DAT_00c4b95c = 2;
    DAT_00c4d958 = (fVar3 - fStack_30) + fStack_30;
    DAT_00c4d95c = (fVar2 - fStack_2c) + fStack_2c;
    DAT_00c4d960 = (fVar1 - fStack_28) + fStack_28;
    DAT_00c4d97c = (fVar4 - fStack_54) + fStack_54;
    DAT_00c4d980 = (fVar5 - fStack_50) + fStack_50;
    DAT_00c4d984 = (fVar6 - fStack_4c) + fStack_4c;
    DAT_00c4d9b8 = DAT_00c4d994;
    iVar14 = FUN_007ef450(&DAT_00c4d958,3,0,0x18);
    if (iVar14 != 0) {
      FUN_007ef550(3,&DAT_00c4b958,3);
      FUN_007ef520();
    }
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1d,5);
  }
  return;
}

