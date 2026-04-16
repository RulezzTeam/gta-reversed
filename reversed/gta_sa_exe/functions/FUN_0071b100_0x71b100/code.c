/*
 * Decompiled function
 * Entry address: 0x71b100
 * Signature: undefined FUN_0071b100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0071acf0 @ 0x71acf0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0071ada0 @ 0x71ada0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0071ae30 @ 0x71ae30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float[3] | float[3
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: short | short
 */

void FUN_0071b100(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  float *pfVar16;
  undefined4 *puVar17;
  short sVar18;
  int in_ECX;
  uint uVar19;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float afStack_18 [3];
  undefined1 auStack_c [12];
  
  if (DAT_00b6f03c == 0) {
    pfVar16 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar16 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar10 = *pfVar16 - *(float *)(in_ECX + 0x30);
  fVar12 = pfVar16[1] - *(float *)(in_ECX + 0x34);
  fVar11 = pfVar16[2] - *(float *)(in_ECX + 0x38);
  uStack_24 = *(undefined4 *)(in_ECX + 0x10);
  uStack_20 = *(undefined4 *)(in_ECX + 0x14);
  uStack_1c = *(undefined4 *)(in_ECX + 0x18);
  FUN_0059c910();
  FUN_0071acf0(&uStack_24);
  bVar15 = FUN_00821b40();
  uVar19 = (uint)bVar15;
  if ((0x7f8 < DAT_00c71b2c) || (0x3fb < DAT_00c71b28)) {
    FUN_0071ada0();
  }
  iVar13 = DAT_00c71b28;
  if ((*(char *)(in_ECX + 0x6f) != '\0') && (bVar15 < 0x40)) {
    uVar19 = 0x40;
  }
  uVar19 = ((uVar19 << 8 | uVar19) << 8 | uVar19) << 8 | uVar19;
  (&DAT_00c4d970)[DAT_00c71b28 * 9] = uVar19;
  (&DAT_00c4d994)[iVar13 * 9] = uVar19;
  (&DAT_00c4d9b8)[iVar13 * 9] = uVar19;
  (&DAT_00c4d974)[iVar13 * 9] = 0x3f000000;
  (&DAT_00c4d978)[iVar13 * 9] = 0x3f000000;
  (&DAT_00c4d998)[iVar13 * 9] = 0x3f000000;
  (&DAT_00c4d99c)[iVar13 * 9] = 0x3f19999a;
  (&DAT_00c4d9bc)[iVar13 * 9] = 0x3f19999a;
  (&DAT_00c4d9c0)[iVar13 * 9] = 0x3f19999a;
  puVar17 = (undefined4 *)FUN_0059c890(afStack_18);
  uVar1 = *puVar17;
  uVar2 = puVar17[1];
  uVar3 = puVar17[2];
  puVar17 = (undefined4 *)FUN_0059c890(afStack_18);
  uVar4 = *puVar17;
  uVar5 = puVar17[1];
  uVar6 = puVar17[2];
  uVar19 = (uint)*(byte *)(in_ECX + 0x6c);
  afStack_18[1] = 0.0;
  afStack_18[0] = *(float *)(&DAT_008d5ce8 + uVar19 * 0x18) - *(float *)(&DAT_00c71b30 + uVar19 * 8)
  ;
  afStack_18[2] = *(float *)(&DAT_008d5cec + uVar19 * 0x18) - *(float *)(&DAT_00c71b34 + uVar19 * 8)
  ;
  puVar17 = (undefined4 *)FUN_0059c890(auStack_c);
  uVar7 = *puVar17;
  uVar8 = puVar17[1];
  uVar9 = puVar17[2];
  (&DAT_00c4d958)[DAT_00c71b28 * 9] = uVar1;
  (&DAT_00c4d95c)[DAT_00c71b28 * 9] = uVar2;
  (&DAT_00c4d960)[DAT_00c71b28 * 9] = uVar3;
  (&DAT_00c4d97c)[DAT_00c71b28 * 9] = uVar4;
  (&DAT_00c4d980)[DAT_00c71b28 * 9] = uVar5;
  (&DAT_00c4d984)[DAT_00c71b28 * 9] = uVar6;
  (&DAT_00c4d9a0)[DAT_00c71b28 * 9] = uVar7;
  (&DAT_00c4d9a4)[DAT_00c71b28 * 9] = uVar8;
  (&DAT_00c4d9a8)[DAT_00c71b28 * 9] = uVar9;
  sVar18 = (short)DAT_00c71b28;
  (&DAT_00c4b958)[DAT_00c71b2c] = sVar18;
  (&DAT_00c4b95a)[DAT_00c71b2c] = sVar18 + 1;
  (&DAT_00c4b95c)[DAT_00c71b2c] = sVar18 + 2;
  (&DAT_00c4b95e)[DAT_00c71b2c] = sVar18;
  (&DAT_00c4b960)[DAT_00c71b2c] = sVar18 + 2;
  (&DAT_00c4b962)[DAT_00c71b2c] = sVar18 + 1;
  DAT_00c71b2c = DAT_00c71b2c + 6;
  DAT_00c71b28 = DAT_00c71b28 + 3;
  if (*(char *)(in_ECX + 0x6e) != '\0') {
    if ((0xbf8 < DAT_00c71b24) || (0x5fb < DAT_00c71b20)) {
      FUN_0071ae30();
    }
    iVar14 = DAT_00c71b24;
    iVar13 = DAT_00c71b20;
    uVar19 = 0x8c;
    if (30.0 < SQRT(fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11)) {
      bVar15 = FUN_00821b40();
      uVar19 = (uint)bVar15;
    }
    uVar19 = ((uVar19 << 8 | uVar19) << 8 | uVar19) << 8 | uVar19;
    (&DAT_00c4d970)[iVar13 * 9] = uVar19;
    (&DAT_00c4d994)[iVar13 * 9] = uVar19;
    (&DAT_00c4d9b8)[iVar13 * 9] = uVar19;
    (&DAT_00c4d974)[iVar13 * 9] =
         *(float *)(&DAT_008d5cd8 + (uint)*(byte *)(in_ECX + 0x6c) * 0x18) *
         *(float *)(in_ECX + 0x68) * 4.0;
    (&DAT_00c4d978)[iVar13 * 9] =
         *(float *)(&DAT_008d5cdc + (uint)*(byte *)(in_ECX + 0x6c) * 0x18) *
         *(float *)(in_ECX + 0x68) * 4.0;
    (&DAT_00c4d998)[iVar13 * 9] =
         *(float *)(&DAT_008d5ce0 + (uint)*(byte *)(in_ECX + 0x6c) * 0x18) *
         *(float *)(in_ECX + 0x68) * 4.0;
    (&DAT_00c4d99c)[iVar13 * 9] =
         *(float *)(&DAT_008d5ce4 + (uint)*(byte *)(in_ECX + 0x6c) * 0x18) *
         *(float *)(in_ECX + 0x68) * 4.0;
    (&DAT_00c4d9bc)[iVar13 * 9] =
         *(float *)(&DAT_008d5ce8 + (uint)*(byte *)(in_ECX + 0x6c) * 0x18) *
         *(float *)(in_ECX + 0x68) * 4.0;
    (&DAT_00c4d9c0)[iVar13 * 9] =
         *(float *)(&DAT_008d5cec + (uint)*(byte *)(in_ECX + 0x6c) * 0x18) *
         *(float *)(in_ECX + 0x68) * 4.0;
    (&DAT_00c4d958)[iVar13 * 9] = uVar1;
    (&DAT_00c4d95c)[iVar13 * 9] = uVar2;
    (&DAT_00c4d960)[iVar13 * 9] = uVar3;
    (&DAT_00c4d97c)[iVar13 * 9] = uVar4;
    (&DAT_00c4d980)[iVar13 * 9] = uVar5;
    (&DAT_00c4d984)[iVar13 * 9] = uVar6;
    (&DAT_00c4d9a0)[iVar13 * 9] = uVar7;
    (&DAT_00c4d9a4)[iVar13 * 9] = uVar8;
    (&DAT_00c4d9a8)[iVar13 * 9] = uVar9;
    sVar18 = (short)iVar13;
    (&DAT_00c4b958)[iVar14] = sVar18 + -0x400;
    (&DAT_00c4b95a)[iVar14] = sVar18 + -0x3ff;
    (&DAT_00c4b95c)[iVar14] = sVar18 + -0x3fe;
    (&DAT_00c4b95e)[iVar14] = sVar18 + -0x400;
    (&DAT_00c4b960)[iVar14] = sVar18 + -0x3fe;
    (&DAT_00c4b962)[iVar14] = sVar18 + -0x3ff;
    DAT_00c71b24 = iVar14 + 6;
    DAT_00c71b20 = iVar13 + 3;
  }
  return;
}

