/*
 * Decompiled function
 * Entry address: 0x513510
 * Signature: undefined FUN_00513510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00513510(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int in_ECX;
  float *pfVar16;
  float10 fVar17;
  float10 fVar18;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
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
  
  *(undefined4 *)(in_ECX + 0xb4) = 0x42a00000;
  iVar2 = *(int *)(DAT_00b7cf28 + 0x58c);
  iVar3 = *(int *)(DAT_00b7cd98 + 0x58c);
  if (*(int *)(iVar3 + 0x14) == 0) {
    pfVar16 = (float *)(iVar3 + 4);
  }
  else {
    pfVar16 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
  }
  if (*(int *)(iVar2 + 0x14) == 0) {
    pfVar13 = (float *)(iVar2 + 4);
  }
  else {
    pfVar13 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
  }
  fStack_2c = pfVar13[2] - pfVar16[2];
  fStack_30 = pfVar13[1] - pfVar16[1];
  fStack_34 = *pfVar13 - *pfVar16;
  FUN_0059c910();
  if (*(int *)(iVar3 + 0x14) == 0) {
    pfVar16 = (float *)(iVar3 + 4);
  }
  else {
    pfVar16 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
  }
  iVar4 = *(int *)(iVar2 + 0x14);
  pfVar13 = (float *)(iVar4 + 0x30);
  fStack_68 = fStack_34 * 6.0;
  fVar7 = *pfVar16 - fStack_68;
  fVar5 = pfVar16[1] - fStack_30 * 6.0;
  fVar6 = (pfVar16[2] +
           *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar3 + 0x22)] + 0x14) + 0x14) + 1.0) -
          fStack_2c * 6.0;
  if (iVar4 == 0) {
    pfVar13 = (float *)(iVar2 + 4);
  }
  fVar10 = fStack_68 + *pfVar13;
  fVar8 = fStack_30 * 6.0 + pfVar13[1];
  fVar9 = fStack_2c * 6.0 +
          pfVar13[2] + *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar2 + 0x22)] + 0x14) + 0x14)
          + 1.0;
  if (iVar4 == 0) {
    pfVar16 = (float *)(iVar2 + 4);
  }
  else {
    pfVar16 = (float *)(iVar4 + 0x30);
  }
  fStack_28 = *pfVar16 - fVar7;
  fStack_24 = pfVar16[1] - fVar5;
  fStack_20 = pfVar16[2] - fVar6;
  FUN_0059c910();
  if (*(int *)(iVar3 + 0x14) == 0) {
    pfVar16 = (float *)(iVar3 + 4);
  }
  else {
    pfVar16 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
  }
  fStack_1c = *pfVar16 - fVar10;
  fStack_18 = pfVar16[1] - fVar8;
  fStack_14 = pfVar16[2] - fVar9;
  FUN_0059c910();
  fStack_40 = fVar5 - fVar8;
  fStack_38 = 0.0;
  fStack_3c = fVar10 - fVar7;
  FUN_0059c910();
  fStack_38 = -0.1;
  FUN_0059c910();
  fVar17 = (float10)*(float *)(in_ECX + 0x114) * (float10)3.1415927;
  fVar18 = (float10)fsin(fVar17);
  fStack_5c = (float)fVar18;
  fVar17 = (float10)fcos(fVar17);
  fVar1 = (float)((fVar17 + (float10)1.0) * (float10)0.5);
  if (*(int *)(iVar2 + 0x14) == 0) {
    pfVar16 = (float *)(iVar2 + 4);
  }
  else {
    pfVar16 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
  }
  if (*(int *)(iVar3 + 0x14) == 0) {
    pfVar13 = (float *)(iVar3 + 4);
  }
  else {
    pfVar13 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
  }
  fVar11 = SQRT((pfVar13[1] - pfVar16[1]) * (pfVar13[1] - pfVar16[1]) +
                (pfVar13[2] - pfVar16[2]) * (pfVar13[2] - pfVar16[2]) +
                (*pfVar13 - *pfVar16) * (*pfVar13 - *pfVar16));
  fStack_10 = fStack_5c * fStack_38;
  fVar12 = 1.0 - fVar1;
  *(float *)(in_ECX + 0x19c) =
       (fVar1 * fVar7 + fVar10 * fVar12) - fStack_5c * fStack_40 * fVar11 * 0.75;
  *(float *)(in_ECX + 0x1a0) =
       (fVar1 * fVar5 + fVar12 * fVar8) - fStack_5c * fStack_3c * fVar11 * 0.75;
  *(float *)(in_ECX + 0x1a4) = (fVar1 * fVar6 + fVar12 * fVar9) - fStack_10 * fVar11 * 0.75;
  fStack_48 = fStack_18 * fVar12;
  fStack_64 = fStack_24 * fVar1;
  fStack_44 = fStack_20 * fVar1 + fStack_14 * fVar12;
  fVar5 = 1.0 - fStack_5c;
  fStack_68 = (fStack_28 * fVar1 + fStack_1c * fVar12) * fVar5;
  fStack_60 = fStack_44 * fVar5;
  pfVar16 = (float *)(in_ECX + 400);
  *pfVar16 = fStack_68 + fStack_5c * fStack_40;
  *(float *)(in_ECX + 0x194) = (fStack_64 + fStack_48) * fVar5 + fStack_5c * fStack_3c;
  *(float *)(in_ECX + 0x198) = fStack_60 + fStack_10;
  FUN_0059c910();
  if (*(int *)(in_ECX + 0x110) == 0) {
    if (*(int *)(iVar2 + 0x14) == 0) {
      puVar14 = (undefined4 *)(iVar2 + 4);
    }
    else {
      puVar14 = (undefined4 *)(*(int *)(iVar2 + 0x14) + 0x30);
    }
  }
  else if (*(int *)(iVar3 + 0x14) == 0) {
    puVar14 = (undefined4 *)(iVar3 + 4);
  }
  else {
    puVar14 = (undefined4 *)(*(int *)(iVar3 + 0x14) + 0x30);
  }
  *(undefined4 *)(in_ECX + 0x148) = *puVar14;
  *(undefined4 *)(in_ECX + 0x14c) = puVar14[1];
  *(undefined4 *)(in_ECX + 0x150) = puVar14[2];
  puVar14 = (undefined4 *)(in_ECX + 0x1b4);
  *puVar14 = 0;
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0x3f800000;
  FUN_0059c910();
  FUN_0059c730(auStack_c,puVar14,pfVar16);
  FUN_0059c910();
  puVar15 = (undefined4 *)FUN_0059c730(&fStack_68,pfVar16,auStack_c);
  *puVar14 = *puVar15;
  *(undefined4 *)(in_ECX + 0x1b8) = puVar15[1];
  *(undefined4 *)(in_ECX + 0x1bc) = puVar15[2];
  FUN_0059c910();
  iVar2 = *(int *)((&DAT_00b7cd98)[*(int *)(in_ECX + 0x110) * 100] + 0x58c);
  iVar3 = *(int *)((&DAT_00b7cd98)[(*(int *)(in_ECX + 0x110) - 1U & 1) * 100] + 0x58c);
  fVar5 = *(float *)(iVar2 + 0x44);
  fVar6 = *(float *)(iVar2 + 0x48);
  fVar7 = *(float *)(iVar2 + 0x4c);
  fStack_58 = *pfVar16;
  fStack_54 = *(float *)(in_ECX + 0x194);
  fStack_50 = 0.0;
  FUN_0059c910();
  fVar5 = fStack_54 * fVar6 + fVar7 * fStack_50 + fVar5 * fStack_58;
  if ((fVar5 < -0.13) &&
     (fVar5 < -fStack_58 * *(float *)(iVar3 + 0x44) +
              *(float *)(iVar3 + 0x48) * -fStack_54 + *(float *)(iVar3 + 0x4c) * -fStack_50)) {
    *(uint *)(in_ECX + 0x110) = *(int *)(in_ECX + 0x110) - 1U & 1;
  }
  if (*(int *)(in_ECX + 0x110) == 0) {
    fVar5 = *(float *)(in_ECX + 0x114) - DAT_00b7cb5c * _DAT_008cccb4;
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
  }
  else {
    fVar5 = DAT_00b7cb5c * _DAT_008cccb4 + *(float *)(in_ECX + 0x114);
    if (1.0 <= fVar5) {
      *(undefined4 *)(in_ECX + 0x114) = 0x3f800000;
      return;
    }
  }
  *(float *)(in_ECX + 0x114) = fVar5;
  return;
}

