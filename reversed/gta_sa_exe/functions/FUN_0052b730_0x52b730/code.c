/*
 * Decompiled function
 * Entry address: 0x52b730
 * Signature: undefined FUN_0052b730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156d280 @ 0x415540 | (global)
 * CALLEE: FUN_0050c360 @ 0x50c360 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00527fa0 @ 0x527fa0 | (global)
 * CALLEE: FUN_005164a0 @ 0x5164a0 | (global)
 * CALLEE: FUN_00516440 @ 0x516440 | (global)
 * CALLEE: FUN_00516500 @ 0x516500 | (global)
 * CALLEE: FUN_0050b5d0 @ 0x50b5d0 | (global)
 * CALLEE: FUN_0050b6d0 @ 0x50b6d0 | (global)
 * CALLEE: FUN_0050b890 @ 0x50b890 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00526fc0 @ 0x526fc0 | (global)
 * CALLEE: FUN_00516560 @ 0x516560 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0050c290 @ 0x50c290 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_00509df0 @ 0x509df0 | (global)
 * CALLEE: FUN_0072dd30 @ 0x72dd30 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006ff410 @ 0x6ff410 | (global)
 * CALLEE: FUN_005150e0 @ 0x5150e0 | (global)
 * CALLEE: FUN_0050afa0 @ 0x50afa0 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: undefined1[10] | undefined1[10
 * TYPE: float10 | float10
 */

/* WARNING: Removing unreachable block (ram,0x0052cba4) */
/* WARNING: Removing unreachable block (ram,0x0052b7f9) */
/* WARNING: Removing unreachable block (ram,0x0052b81f) */
/* WARNING: Removing unreachable block (ram,0x0052cbff) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052b730(void)

{
  int *piVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  short sVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  char cVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  undefined4 uVar14;
  int in_ECX;
  int iVar15;
  float *pfVar16;
  float10 fVar17;
  float10 fVar18;
  unkbyte10 Var19;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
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
  undefined1 auStack_44 [8];
  float fStack_3c;
  undefined1 auStack_38 [12];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  thunk_FUN_0156d280();
  bVar8 = false;
  fStack_58 = 0.0;
  *(undefined1 *)(in_ECX + 0x2a) = 0;
  if (*(int *)(in_ECX + 0x14) == 0) {
    puVar10 = (undefined4 *)(in_ECX + 4);
  }
  else {
    puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  *(undefined4 *)(in_ECX + 0x848) = *puVar10;
  *(undefined4 *)(in_ECX + 0x84c) = puVar10[1];
  *(undefined4 *)(in_ECX + 0x850) = puVar10[2];
  if (((*(char *)(in_ECX + 0x2b) == '\x01') || (*(char *)(in_ECX + 0x34) == '\x01')) ||
     (*(int *)(in_ECX + 0xb0) == 2)) {
    FUN_0050c360();
  }
  piVar1 = (int *)(in_ECX + 0x958);
  if (*(int *)(in_ECX + 0x958) == 0) {
    iVar11 = FUN_0056e210(0xffffffff);
    *piVar1 = iVar11;
    FUN_00571b70(piVar1);
  }
  piVar3 = (int *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x390 + in_ECX);
  if (*piVar3 == 0) {
    *piVar3 = *piVar1;
    FUN_00571b70((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x390 + in_ECX);
  }
  piVar3 = (int *)((*(byte *)(in_ECX + 0x59) + 1 & 0x80000001) * 0x238 + 0x390 + in_ECX);
  if (*piVar3 == 0) {
    *piVar3 = *piVar1;
    FUN_00571b70((*(byte *)(in_ECX + 0x59) + 1 & 0x80000001) * 0x238 + 0x390 + in_ECX);
  }
  FUN_00527fa0();
  FUN_005164a0();
  FUN_00516440();
  FUN_00516500();
  if (*(char *)(in_ECX + 0x51) != '\0') {
    FUN_0050b5d0();
  }
  if (*(char *)(in_ECX + 0x52) != '\0') {
    FUN_0050b6d0();
  }
  if (*(char *)(in_ECX + 0x3d) != '\0') {
    FUN_0050b890();
  }
  FUN_007ee1d0(DAT_00c1703c,0x3e99999a);
  iVar15 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
  iVar11 = iVar15 + in_ECX;
  if ((*(float *)(iVar15 + 0x304 + in_ECX) == 0.0) && (*(float *)(iVar11 + 0x308) == 0.0)) {
    fStack_94 = 0.0;
  }
  else {
    fVar17 = (float10)FUN_0053cc70(*(undefined4 *)(iVar11 + 0x304),*(undefined4 *)(iVar11 + 0x308));
    fStack_94 = (float)fVar17;
  }
  FUN_00526fc0();
  iVar15 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
  iVar11 = iVar15 + in_ECX;
  if ((*(float *)(iVar15 + 0x304 + in_ECX) == 0.0) && (*(float *)(iVar11 + 0x308) == 0.0)) {
    fStack_90 = 0.0;
  }
  else {
    fVar17 = (float10)FUN_0053cc70(*(undefined4 *)(iVar11 + 0x304),*(undefined4 *)(iVar11 + 0x308));
    fStack_90 = (float)fVar17;
  }
  if ((*(char *)(in_ECX + 0x58) != '\0') &&
     ((uint)(*(int *)(in_ECX + 0x7c) + *(int *)(in_ECX + 0x78)) < DAT_00b7cb84)) {
    *(undefined1 *)(in_ECX + 0x58) = 0;
    *(undefined1 *)(in_ECX + 0x4f) = 0;
    *(undefined1 *)(in_ECX + 0x3a) = 0;
  }
  if (*(char *)(in_ECX + 0x31) != '\0') {
    FUN_007ee1d0(DAT_00c1703c,*(undefined4 *)(in_ECX + 0x138));
  }
  for (fVar4 = fStack_90 - fStack_94; 3.1415927 <= fVar4; fVar4 = fVar4 - 6.2831855) {
  }
  for (; fVar4 < -3.1415927; fVar4 = fVar4 + 6.2831855) {
  }
  if (0.3 < ABS(fVar4)) {
    *(undefined1 *)(in_ECX + 0x2a) = 1;
  }
  if ((*(int *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x19c + in_ECX) != 3) &&
     ((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) == 2)) {
    bVar8 = true;
  }
  fVar4 = (float)(int)DAT_00b7cb84;
  if ((int)DAT_00b7cb84 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  if (fVar4 < *(float *)(in_ECX + 0xc98) != (fVar4 == *(float *)(in_ECX + 0xc98))) {
    FUN_00516560((fVar4 - *(float *)(in_ECX + 0xc94)) /
                 (*(float *)(in_ECX + 0xc98) - *(float *)(in_ECX + 0xc94)));
  }
  if ((*(char *)(in_ECX + 0x58) == '\0') || (bVar8)) {
    iVar11 = (uint)*(byte *)(in_ECX + 0x59) * 0x238 + in_ECX;
    fStack_80 = *(float *)(iVar11 + 0x310);
    fStack_7c = *(float *)(iVar11 + 0x314);
    fStack_78 = *(float *)(iVar11 + 0x318);
    fStack_8c = *(float *)(iVar11 + 0x328);
    fStack_88 = *(float *)(iVar11 + 0x32c);
    fStack_84 = *(float *)(iVar11 + 0x330);
    if (*(char *)(in_ECX + 0x2d) == '\0') {
      fStack_74 = *(float *)(iVar11 + 0x304);
      fStack_70 = *(float *)(iVar11 + 0x308);
      fStack_6c = *(float *)(iVar11 + 0x30c);
      fStack_8c = *(float *)(iVar11 + 0x328);
      fStack_88 = *(float *)(iVar11 + 0x32c);
      fStack_84 = *(float *)(iVar11 + 0x330);
    }
    else {
      fStack_80 = fStack_80 + *(float *)(in_ECX + 0x8fc);
      fStack_7c = fStack_7c + *(float *)(in_ECX + 0x900);
      fStack_78 = fStack_78 + *(float *)(in_ECX + 0x904);
      fStack_a0 = *(float *)(iVar11 + 700) - fStack_80;
      fStack_9c = *(float *)(iVar11 + 0x2c0) - fStack_7c;
      fStack_98 = *(float *)(iVar11 + 0x2c4) - fStack_78;
      fStack_74 = fStack_a0;
      fStack_70 = fStack_9c;
      fStack_6c = fStack_98;
      FUN_0059c910();
      FUN_0059c730(&fStack_a0,&fStack_74,&fStack_8c);
      FUN_0059c910();
      pfVar13 = (float *)FUN_0059c730(auStack_38,&fStack_a0,&fStack_74);
      fStack_8c = *pfVar13;
      fStack_88 = pfVar13[1];
      fStack_84 = pfVar13[2];
      FUN_0059c910();
    }
    DAT_00b70143 = 0;
    fStack_58 = *(float *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x228 + in_ECX);
  }
  else {
    fStack_68 = *(float *)(in_ECX + 0x7c);
    uVar12 = DAT_00b7cb84 - *(int *)(in_ECX + 0x78);
    if ((uint)fStack_68 <= uVar12) {
      uVar12 = (uint)fStack_68;
    }
    fVar17 = (float10)(int)uVar12;
    if ((int)uVar12 < 0) {
      fVar17 = fVar17 + (float10)4.2949673e+09;
    }
    fVar18 = (float10)(int)fStack_68;
    if ((int)fStack_68 < 0) {
      fVar18 = fVar18 + (float10)4.2949673e+09;
    }
    fStack_94 = (float)(fVar17 / fVar18);
    fVar18 = (float10)*(int *)(in_ECX + 0x80);
    if (*(int *)(in_ECX + 0x80) < 0) {
      fVar18 = fVar18 + (float10)4.2949673e+09;
    }
    fVar17 = fVar17 / fVar18;
    if ((float10)0.0 <= fVar17) {
      if ((float10)1.0 < fVar17) {
        fVar17 = (float10)1.0;
      }
    }
    else {
      fVar17 = (float10)0.0;
    }
    if (fVar17 < (float10)*(float *)(in_ECX + 0xc18) ==
        (fVar17 == (float10)*(float *)(in_ECX + 0xc18))) {
      if ((float10)*(float *)(in_ECX + 0xc18) < fVar17) {
        if (*(float *)(in_ECX + 0xc1c) == 0.0) {
          fVar17 = (float10)1.0;
        }
        else {
          fVar17 = (fVar17 - (float10)*(float *)(in_ECX + 0xc18)) /
                   (float10)*(float *)(in_ECX + 0xc1c);
        }
        fVar17 = (float10)fcos(fVar17 * (float10)3.1415927);
        fStack_90 = (float)((float10)0.5 - fVar17 * (float10)0.5);
        if (*(float *)(in_ECX + 0xc18) == 0.0) {
          *(undefined4 *)(in_ECX + 0x8e4) = *(undefined4 *)(in_ECX + 0x89c);
          *(undefined4 *)(in_ECX + 0x8e8) = *(undefined4 *)(in_ECX + 0x8a0);
          *(undefined4 *)(in_ECX + 0x8ec) = *(undefined4 *)(in_ECX + 0x8a4);
        }
        iVar11 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
        fStack_a0 = (*(float *)(iVar11 + 700 + in_ECX) - *(float *)(in_ECX + 0x8e4)) * fStack_90 +
                    *(float *)(in_ECX + 0x8e4);
        fStack_9c = (*(float *)(iVar11 + 0x2c0 + in_ECX) - *(float *)(in_ECX + 0x8e8)) * fStack_90 +
                    *(float *)(in_ECX + 0x8e8);
        fStack_98 = (*(float *)(iVar11 + 0x2c4 + in_ECX) - *(float *)(in_ECX + 0x8ec)) * fStack_90 +
                    *(float *)(in_ECX + 0x8ec);
        fStack_64 = fStack_a0;
        fStack_60 = fStack_9c;
        fStack_5c = fStack_98;
      }
    }
    else {
      if (*(float *)(in_ECX + 0xc18) == 0.0) {
        fVar17 = (float10)0.0;
      }
      else {
        fVar17 = ((float10)*(float *)(in_ECX + 0xc18) - fVar17) /
                 (float10)*(float *)(in_ECX + 0xc18);
      }
      fVar17 = (float10)fcos(fVar17 * (float10)3.1415927);
      fVar17 = (float10)0.5 - fVar17 * (float10)0.5;
      fStack_a0 = (float)(fVar17 * (float10)*(float *)(in_ECX + 0x8c0) +
                         (float10)*(float *)(in_ECX + 0x89c));
      fStack_9c = (float)(fVar17 * (float10)*(float *)(in_ECX + 0x8c4)) + *(float *)(in_ECX + 0x8a0)
      ;
      fStack_98 = (float)(fVar17 * (float10)*(float *)(in_ECX + 0x8c8)) + *(float *)(in_ECX + 0x8a4)
      ;
      *(float *)(in_ECX + 0x8e4) = fStack_a0;
      *(float *)(in_ECX + 0x8e8) = fStack_9c;
      *(float *)(in_ECX + 0x8ec) = fStack_98;
      fStack_64 = fStack_a0;
      fStack_60 = fStack_9c;
      fStack_5c = fStack_98;
    }
    if (fStack_94 < *(float *)(in_ECX + 0xc10) == (fStack_94 == *(float *)(in_ECX + 0xc10))) {
      if ((*(float *)(in_ECX + 0xc10) < fStack_94) && (fStack_94 < 1.0 != (fStack_94 == 1.0))) {
        if (*(float *)(in_ECX + 0xc14) == 0.0) {
          fVar17 = (float10)1.0;
        }
        else {
          fVar17 = ((float10)fStack_94 - (float10)*(float *)(in_ECX + 0xc10)) /
                   (float10)*(float *)(in_ECX + 0xc14);
        }
        fVar17 = (float10)fcos(fVar17 * (float10)3.1415927);
        fVar4 = (float)((float10)0.5 - fVar17 * (float10)0.5);
        fStack_94 = fVar4;
        uVar14 = FUN_0040fe60(auStack_44,(uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x310 + in_ECX,
                              in_ECX + 0x8d8,fVar4);
        uVar14 = FUN_0040fec0(&fStack_a0,uVar14);
        pfVar13 = (float *)FUN_0040fe30(auStack_38,in_ECX + 0x8d8,uVar14);
        fStack_80 = *pfVar13;
        fStack_7c = pfVar13[1];
        fStack_78 = pfVar13[2];
        if (*(char *)(in_ECX + 0x2b) != '\0') {
          fStack_a0 = fStack_80 - fStack_64;
          fStack_9c = fStack_7c - fStack_60;
          if (SQRT(fStack_a0 * fStack_a0 + fStack_9c * fStack_9c) < _DAT_008ccf20) {
            Var19 = FUN_0053cc70(fStack_a0,fStack_9c);
            fVar17 = (float10)fcos(Var19);
            fStack_80 = (float)(fVar17 * (float10)_DAT_008ccf20 + (float10)fStack_64);
            fVar17 = (float10)fsin(Var19);
            fStack_7c = (float)(fVar17 * (float10)_DAT_008ccf20 + (float10)fStack_60);
          }
        }
        iVar11 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
        fStack_58 = (*(float *)(iVar11 + 0x228 + in_ECX) - *(float *)(in_ECX + 0x110)) * fStack_94 +
                    *(float *)(in_ECX + 0x110);
        uVar14 = FUN_0040fe60(auStack_38,iVar11 + in_ECX + 0x328,in_ECX + 0x8f0,fVar4);
        uVar14 = FUN_0040fec0(auStack_44,uVar14);
        pfVar13 = (float *)FUN_0040fe30(&fStack_a0,in_ECX + 0x8f0,uVar14);
        fStack_8c = *pfVar13;
        fStack_a0 = fStack_64 - fStack_80;
        fStack_88 = pfVar13[1];
        fStack_84 = pfVar13[2];
        fStack_9c = fStack_60 - fStack_7c;
        fStack_98 = fStack_5c - fStack_78;
        fStack_74 = fStack_a0;
        fStack_70 = fStack_9c;
        fStack_6c = fStack_98;
        FUN_0050c290(&fStack_80,&fStack_64,&fStack_8c,&fStack_58);
        FUN_0059c910();
        if (*(char *)(in_ECX + 0x2b) == '\x01') {
          fStack_a0 = 0.0;
          fStack_9c = 0.0;
          fStack_98 = 1.0;
          fStack_8c = 0.0;
          fStack_88 = 0.0;
          fStack_84 = 1.0;
        }
        sVar5 = *(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX);
        if ((sVar5 == 1) || (sVar5 == 0x25)) {
          FUN_0059c910();
          fStack_a0 = -1.0;
          fStack_9c = 0.0;
          fStack_98 = 0.0;
          fStack_54 = -1.0;
          fStack_50 = 0.0;
          fStack_4c = 0.0;
          pfVar13 = &fStack_54;
          pfVar16 = &fStack_74;
        }
        else {
          FUN_0059c910();
          FUN_0059c910();
          pfVar13 = (float *)FUN_0059c730(auStack_38,&fStack_74,&fStack_8c);
          fStack_54 = *pfVar13;
          fStack_50 = pfVar13[1];
          fStack_4c = pfVar13[2];
          FUN_0059c910();
          pfVar13 = &fStack_74;
          pfVar16 = &fStack_54;
        }
        pfVar13 = (float *)FUN_0059c730(auStack_38,pfVar16,pfVar13);
        fStack_8c = *pfVar13;
        fStack_88 = pfVar13[1];
        fStack_84 = pfVar13[2];
        FUN_0059c910();
        fStack_58 = *(float *)(in_ECX + 0x110);
      }
    }
    else {
      if (*(float *)(in_ECX + 0xc10) == 0.0) {
        fVar17 = (float10)0.0;
      }
      else {
        fVar17 = ((float10)*(float *)(in_ECX + 0xc10) - (float10)fStack_94) /
                 (float10)*(float *)(in_ECX + 0xc10);
      }
      pfVar13 = (float *)(in_ECX + 0x8d8);
      fVar17 = (float10)fcos(fVar17 * (float10)3.1415927);
      fVar17 = (float10)0.5 - fVar17 * (float10)0.5;
      fStack_94 = (float)fVar17;
      fStack_3c = fStack_94 * *(float *)(in_ECX + 0x8bc);
      fStack_98 = fStack_3c + *(float *)(in_ECX + 0x898);
      *pfVar13 = (float)(fVar17 * (float10)*(float *)(in_ECX + 0x8b4) +
                        (float10)*(float *)(in_ECX + 0x890));
      *(float *)(in_ECX + 0x8dc) =
           fStack_94 * *(float *)(in_ECX + 0x8b8) + *(float *)(in_ECX + 0x894);
      *(float *)(in_ECX + 0x8e0) = fStack_98;
      if (*(char *)(in_ECX + 0x2b) != '\0') {
        fStack_a0 = *pfVar13 - fStack_64;
        fStack_9c = *(float *)(in_ECX + 0x8dc) - fStack_60;
        if (SQRT(fStack_9c * fStack_9c + fStack_a0 * fStack_a0) < _DAT_008ccf20) {
          Var19 = FUN_0053cc70(fStack_a0,fStack_9c);
          fVar17 = (float10)fcos(Var19);
          *pfVar13 = (float)(fVar17 * (float10)_DAT_008ccf20 + (float10)fStack_64);
          fVar17 = (float10)fsin(Var19);
          *(float *)(in_ECX + 0x8dc) = (float)(fVar17 * (float10)_DAT_008ccf20 + (float10)fStack_60)
          ;
        }
      }
      pfVar16 = (float *)(in_ECX + 0x8f0);
      pfVar2 = (float *)(in_ECX + 0x110);
      fStack_3c = fStack_94 * *(float *)(in_ECX + 0x8d4);
      *pfVar16 = fStack_94 * *(float *)(in_ECX + 0x8cc) + *(float *)(in_ECX + 0x8a8);
      *(float *)(in_ECX + 0x8f4) =
           fStack_94 * *(float *)(in_ECX + 0x8d0) + *(float *)(in_ECX + 0x8ac);
      fStack_80 = *pfVar13;
      *(float *)(in_ECX + 0x8f8) = fStack_3c + *(float *)(in_ECX + 0x8b0);
      fStack_7c = *(float *)(in_ECX + 0x8dc);
      fStack_78 = *(float *)(in_ECX + 0x8e0);
      *pfVar2 = fStack_94 * *(float *)(in_ECX + 0x114) + *(float *)(in_ECX + 0x170);
      fStack_a0 = fStack_64 - fStack_80;
      fStack_9c = fStack_60 - fStack_7c;
      fStack_98 = fStack_5c - fStack_78;
      fStack_74 = fStack_a0;
      fStack_70 = fStack_9c;
      fStack_6c = fStack_98;
      FUN_0050c290(&fStack_80,in_ECX + 0x8e4,pfVar16,pfVar2);
      FUN_0059c910();
      if (*(char *)(in_ECX + 0x2b) == '\x01') {
        fStack_a0 = 0.0;
        fStack_8c = 0.0;
        fStack_9c = 0.0;
        fStack_88 = 0.0;
        fStack_98 = 1.0;
        fStack_84 = 1.0;
      }
      else {
        fStack_8c = *pfVar16;
        fStack_88 = *(float *)(in_ECX + 0x8f4);
        fStack_84 = *(float *)(in_ECX + 0x8f8);
      }
      FUN_0059c910();
      sVar5 = *(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX);
      if ((sVar5 == 1) || (sVar5 == 0x25)) {
        FUN_0059c910();
        fStack_a0 = -1.0;
        fStack_9c = 0.0;
        fStack_98 = 0.0;
        fStack_54 = -1.0;
        fStack_50 = 0.0;
        fStack_4c = 0.0;
        pfVar13 = &fStack_54;
        pfVar16 = &fStack_74;
      }
      else {
        FUN_0059c910();
        FUN_0059c910();
        pfVar13 = (float *)FUN_0059c730(auStack_44,&fStack_74,&fStack_8c);
        fStack_54 = *pfVar13;
        fStack_50 = pfVar13[1];
        fStack_4c = pfVar13[2];
        FUN_0059c910();
        pfVar13 = &fStack_74;
        pfVar16 = &fStack_54;
      }
      pfVar13 = (float *)FUN_0059c730(auStack_44,pfVar16,pfVar13);
      fStack_8c = *pfVar13;
      fStack_88 = pfVar13[1];
      fStack_84 = pfVar13[2];
      FUN_0059c910();
      fStack_58 = *pfVar2;
    }
    fStack_a0 = fStack_80 - fStack_64;
    fStack_9c = fStack_7c - fStack_60;
    fStack_98 = fStack_78 - fStack_5c;
    fVar17 = (float10)FUN_0053cc70(SQRT(fStack_a0 * fStack_a0 + fStack_9c * fStack_9c),fStack_98);
    fStack_94 = (float)fVar17;
    fVar17 = (float10)FUN_0053cc70(fStack_a0,fStack_9c);
    fStack_90 = (float)fVar17;
    FUN_00509df0(&fStack_80,&fStack_64,&fStack_8c,&fStack_94,&fStack_90,&fStack_58);
  }
  if ((((*(char *)(in_ECX + 0x58) != '\0') && (*(char *)(in_ECX + 0x2c) == '\0')) &&
      (*(char *)(in_ECX + 0x2b) == '\x01')) &&
     ((cVar9 = FUN_0072dd30(), cVar9 == '\0' && (*(char *)(in_ECX + 0x26) == '\0')))) {
    fStack_90 = 0.0;
    iVar11 = *(int *)(*(int *)(in_ECX + 0x958) + 0x14);
    if (iVar11 == 0) {
      iVar11 = *(int *)(in_ECX + 0x958) + 4;
    }
    else {
      iVar11 = iVar11 + 0x30;
    }
    cVar9 = FUN_0056ba00(iVar11,&fStack_80,&fStack_2c,&fStack_90,1,0,0,1,0,1,1,0);
    if (cVar9 != '\0') {
      fStack_80 = fStack_2c;
      fStack_7c = fStack_28;
      fStack_78 = fStack_24;
      FUN_007ee1d0(DAT_00c1703c,0x3d4ccccd);
    }
  }
  if (0.0 < _DAT_00c73c58) {
    fVar17 = (float10)fcos((float10)_DAT_00b6ec30 * (float10)0.017453292);
    fStack_90 = (float)fVar17;
    fStack_80 = (float)(fVar17 * (float10)_DAT_00c73c58 * (float10)-0.02 + (float10)fStack_80);
    fVar17 = (float10)fsin((float10)_DAT_00b6ec30 * (float10)0.017453292);
    fStack_94 = (float)fVar17;
    fStack_78 = (float)(fVar17 * (float10)_DAT_00c73c58 * (float10)-0.02 + (float10)fStack_78);
    FUN_0059c910();
    fStack_8c = fStack_90 * _DAT_00c73c58 * 0.05 + fStack_8c;
    fStack_88 = fStack_94 * _DAT_00c73c58 * 0.05 + fStack_88;
    FUN_0059c910();
    FUN_0059c910();
    fStack_74 = fStack_90 * _DAT_00c73c58 * -0.1 + fStack_74;
    fStack_70 = fStack_94 * _DAT_00c73c58 * -0.1 + fStack_70;
    FUN_0059c910();
    pfVar13 = (float *)FUN_0059c730(auStack_38,&fStack_74,&fStack_8c);
    fStack_54 = *pfVar13;
    fStack_50 = pfVar13[1];
    fStack_4c = pfVar13[2];
    FUN_0059c910();
    pfVar13 = (float *)FUN_0059c730(auStack_38,&fStack_54,&fStack_74);
    fStack_8c = *pfVar13;
    fStack_88 = pfVar13[1];
    fStack_84 = pfVar13[2];
    FUN_0059c910();
    _DAT_00b6ec30 = _DAT_00b6ec30 + 5.0;
  }
  pfVar13 = (float *)FUN_0059c730(auStack_38,&fStack_8c,&fStack_74);
  fStack_a0 = *pfVar13;
  fStack_9c = pfVar13[1];
  fStack_98 = pfVar13[2];
  *(float *)(in_ECX + 0x974) = fStack_a0;
  *(float *)(in_ECX + 0x994) = fStack_8c;
  *(float *)(in_ECX + 0x984) = fStack_74;
  *(float *)(in_ECX + 0x978) = fStack_9c;
  *(float *)(in_ECX + 0x998) = fStack_88;
  *(float *)(in_ECX + 0x988) = fStack_70;
  *(float *)(in_ECX + 0x97c) = fStack_98;
  *(float *)(in_ECX + 0x99c) = fStack_84;
  *(float *)(in_ECX + 0x98c) = fStack_6c;
  *(float *)(in_ECX + 0x9a4) = fStack_80;
  *(float *)(in_ECX + 0x9ac) = fStack_78;
  *(float *)(in_ECX + 0x9a8) = fStack_7c;
  iVar11 = DAT_00b7cb84 - *(int *)(in_ECX + 0x5c);
  fVar4 = (float)iVar11;
  if (iVar11 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fStack_94 = *(float *)(in_ECX + 300) - fVar4 * 0.00028;
  if (fStack_94 < _FUN_00858ca0) {
    if (fStack_94 <= 0.0) {
      fStack_94 = 0.0;
    }
  }
  else {
    fStack_94 = 2.0;
  }
  fStack_68 = fStack_94;
  uVar12 = _rand();
  fVar4 = fStack_94 * 0.1;
  fStack_90 = (float)(((uVar12 & 0xffff) >> 8 & 0xf) - 7);
  *(float *)(in_ECX + 0x9a4) = (float)(int)((uVar12 & 0xf) - 7) * fVar4 + *(float *)(in_ECX + 0x9a4)
  ;
  *(float *)(in_ECX + 0x9a8) =
       (float)(int)(((uVar12 & 0xffff) >> 4 & 0xf) - 7) * fVar4 + *(float *)(in_ECX + 0x9a8);
  *(float *)(in_ECX + 0x9ac) = (float)(int)fStack_90 * fVar4 + *(float *)(in_ECX + 0x9ac);
  if ((0.0 < fVar4) && (*(int *)(in_ECX + 0x90) != 1)) {
    iVar11 = FUN_00821b40();
    iVar11 = 0x19 - iVar11;
    if (0x96 < iVar11) {
      iVar11 = 0x96;
    }
    *(int *)(in_ECX + 0xa4) = iVar11;
  }
  if (((*(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) != 0x10) ||
      (iVar11 = FUN_0056e0d0(0xffffffff,0), iVar11 == 0)) ||
     (iVar11 = FUN_0056e0d0(0xffffffff,0), 0.2 <= *(float *)(*(int *)(iVar11 + 0x14) + 0x28))) {
    if (DAT_00b70142 != '\0') {
      DAT_00b70142 = '\0';
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x8c) = 0xff;
    *(undefined4 *)(in_ECX + 0x88) = 0xff;
    *(undefined4 *)(in_ECX + 0x84) = 0xff;
    *(undefined4 *)(in_ECX + 0x90) = 1;
    *(undefined4 *)(in_ECX + 0xa0) = 0xf0;
    DAT_00b70142 = '\x01';
  }
  FUN_006ff410(fStack_58);
  FUN_005150e0(0,1);
  FUN_0050afa0(0);
  *(undefined4 *)(in_ECX + 0x90c) = *(undefined4 *)(in_ECX + 0x9a8);
  *(undefined4 *)(in_ECX + 0x908) = *(undefined4 *)(in_ECX + 0x9a4);
  *(undefined4 *)(in_ECX + 0x910) = *(undefined4 *)(in_ECX + 0x9ac);
  FUN_00515bd0();
  if ((DAT_00b5f851 == '\0') || (DAT_00b5f853 != '\0')) {
    *(float *)(in_ECX + 0xf0) = 70.0 / DAT_008d5038;
  }
  else {
    *(undefined4 *)(in_ECX + 0xf0) = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0xf0);
  *(float *)(in_ECX + 0xf0) = _DAT_008cd800 * *(float *)(in_ECX + 0xf0);
  uVar14 = DAT_00c1703c;
  fStack_68 = (float)FUN_00821b40();
  FUN_007ee2a0(uVar14,(float)(int)fStack_68 * 0.01);
  DAT_00c3efa0 = *(undefined4 *)(*(int *)(in_ECX + 0x954) + 0x80);
  DAT_00c3ef9c = *(undefined4 *)(*(int *)(in_ECX + 0x954) + 0x84);
  if ((*(char *)(in_ECX + 0x29) == '\x01') || (*(char *)(in_ECX + 0x2a) == '\x01')) {
    *(undefined4 *)(in_ECX + 0x83c) = *(undefined4 *)(in_ECX + 0x9a4);
    *(undefined4 *)(in_ECX + 0x840) = *(undefined4 *)(in_ECX + 0x9a8);
    *(undefined4 *)(in_ECX + 0x844) = *(undefined4 *)(in_ECX + 0x9ac);
    *(undefined1 *)(in_ECX + 0x29) = 0;
  }
  fVar4 = *(float *)(in_ECX + 0x9a4) - *(float *)(in_ECX + 0x83c);
  fStack_68 = *(float *)(in_ECX + 0x94);
  iVar11 = *(int *)(in_ECX + 0x98) + 1;
  fVar7 = *(float *)(in_ECX + 0x9a8) - *(float *)(in_ECX + 0x840);
  fVar6 = *(float *)(in_ECX + 0x9ac) - *(float *)(in_ECX + 0x844);
  *(int *)(in_ECX + 0x98) = iVar11;
  fVar4 = SQRT(fVar4 * fVar4 + fVar7 * fVar7 + fVar6 * fVar6) + *(float *)(in_ECX + 0x128);
  *(float *)(in_ECX + 0x128) = fVar4;
  if ((float)iVar11 == fStack_68) {
    *(undefined4 *)(in_ECX + 0x128) = 0;
    *(undefined4 *)(in_ECX + 0x98) = 0;
    *(float *)(in_ECX + 0x124) = fVar4 / (float)(int)fStack_68;
  }
  fStack_90 = *(float *)(in_ECX + 0x150) + 3.1415927;
  *(undefined4 *)(in_ECX + 0x83c) = *(undefined4 *)(in_ECX + 0x9a4);
  iVar11 = (uint)*(byte *)(in_ECX + 0x59) * 0x238 + in_ECX;
  *(undefined4 *)(in_ECX + 0x840) = *(undefined4 *)(in_ECX + 0x9a8);
  *(undefined4 *)(in_ECX + 0x844) = *(undefined4 *)(in_ECX + 0x9ac);
  if ((*(int *)(iVar11 + 0x19c) != 3) && (*(short *)(iVar11 + 0x180) != 0x25)) {
    *(undefined4 *)(iVar11 + 0x310) = *(undefined4 *)(iVar11 + 0x31c);
    *(undefined4 *)(iVar11 + 0x314) = *(undefined4 *)(iVar11 + 800);
    *(undefined4 *)(iVar11 + 0x318) = *(undefined4 *)(iVar11 + 0x324);
    *(float *)(in_ECX + 0x150) = fStack_90;
  }
  if (*(char *)(in_ECX + 0x58) != '\0') {
    uVar12 = (uint)*(byte *)(in_ECX + 0x59);
    iVar11 = (uVar12 + 1 & 0x80000001) * 0x238 + in_ECX;
    if ((((*(int *)(iVar11 + 0x390) != 0) && (*(int *)(in_ECX + 0x958) != 0)) &&
        ((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) == 3)) &&
       ((((*(byte *)(*(int *)(iVar11 + 0x390) + 0x36) & 7) != 2 &&
         (*(short *)(uVar12 * 0x238 + 0x180 + in_ECX) != 0x25)) && (*(int *)(iVar11 + 0x19c) != 3)))
       ) {
      puVar10 = (undefined4 *)((uVar12 & 0x80000001) * 0x238 + 0x31c + in_ECX);
      *(undefined4 *)(iVar11 + 0x310) = *puVar10;
      *(undefined4 *)(iVar11 + 0x314) = puVar10[1];
      *(undefined4 *)(iVar11 + 0x318) = puVar10[2];
      *(float *)(in_ECX + 0x150) = fStack_90;
    }
  }
  iVar11 = *(int *)(in_ECX + 0x14);
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  if (iVar11 == 0) {
    fStack_98 = 0.0;
    fVar18 = (float10)fsin((float10)*(float *)(in_ECX + 0x10));
    fVar18 = -fVar18;
    fVar17 = (float10)fcos((float10)*(float *)(in_ECX + 0x10));
    fStack_9c = (float)fVar17;
  }
  else {
    fVar18 = (float10)*(float *)(iVar11 + 0x10);
    fStack_9c = *(float *)(iVar11 + 0x14);
    fStack_98 = *(float *)(iVar11 + 0x18);
  }
  fStack_3c = fStack_98 * 0.4;
  if (iVar11 == 0) {
    pfVar13 = (float *)(in_ECX + 4);
  }
  else {
    pfVar13 = (float *)(iVar11 + 0x30);
  }
  fStack_a0 = (float)(fVar18 * (float10)0.4 + (float10)*pfVar13);
  fStack_9c = fStack_9c * 0.4 + pfVar13[1];
  fStack_98 = fStack_3c + pfVar13[2];
  cVar9 = FUN_006eb690(fStack_a0,fStack_9c,fStack_98,&fStack_48,1,0);
  if ((cVar9 != '\0') && (fStack_98 - 0.6 <= fStack_48)) {
    _DAT_00c81330 = fStack_48 - fStack_98;
    if (_DAT_00c81330 < 0.0) {
      _DAT_00c81330 = 0.0;
    }
    if (fStack_98 + 0.6 < fStack_48) {
      DAT_00c8132c = 1.0;
      return;
    }
    DAT_00c8132c = 1.0 - (fStack_98 - (fStack_48 - 0.6)) * 0.8333333;
    return;
  }
  DAT_00c8132c = 0.0;
  return;
}

