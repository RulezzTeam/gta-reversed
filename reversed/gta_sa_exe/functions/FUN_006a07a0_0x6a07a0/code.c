/*
 * Decompiled function
 * Entry address: 0x6a07a0
 * Signature: undefined FUN_006a07a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006df3d0 @ 0x6df3d0 | (global)
 * CALLEE: FUN_004c7d20 @ 0x4c7d20 | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_0053ff30 @ 0x53ff30 | (global)
 * CALLEE: FUN_0053ff70 @ 0x53ff70 | (global)
 * CALLEE: FUN_0053fc50 @ 0x53fc50 | (global)
 * CALLEE: FUN_0053fc10 @ 0x53fc10 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: byte | byte
 * TYPE: float[8] | float[8
 * TYPE: short * | short
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a07a0(void)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  short *psVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  char cVar9;
  short sVar10;
  ushort uVar11;
  int in_ECX;
  int iVar12;
  float *pfVar13;
  undefined4 *puVar14;
  int iVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  undefined4 uVar19;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  int iStack_44;
  float *pfStack_40;
  float fStack_38;
  int iStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float afStack_20 [8];
  
  bVar3 = *(byte *)(in_ECX + 0x36);
  fVar5 = *(float *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x40) * 0.5;
  if (bVar3 >> 3 != 0) {
    if (bVar3 >> 3 != 3) {
      return;
    }
    if (*(char *)(in_ECX + 0x4a4) != '\x02') {
      return;
    }
    if (*(char *)(in_ECX + 0x48b) < '\0') {
      return;
    }
  }
  if ((*(uint *)(in_ECX + 0x38c) & 0x40000) != 0) {
    return;
  }
  iVar15 = 0;
  if (bVar3 >> 3 == 0) {
    if ((*(int *)(in_ECX + 0x460) != 0) && (cVar9 = FUN_005df8f0(), cVar9 != '\0')) {
      iVar15 = *(int *)(in_ECX + 0x460);
    }
    if (DAT_0096a8b0 != '\0') {
      return;
    }
  }
  cVar9 = FUN_006df3d0();
  if (cVar9 == '\0') {
    return;
  }
  psVar4 = (short *)(&DAT_00c1cca4)[*(char *)(in_ECX + 0x48b) * 0xc];
  iVar12 = *(char *)(in_ECX + 0x48b) * 0x28;
  if (*(float *)(&DAT_00c1cb68 + iVar12) < 100.0) {
    fStack_5c = *(float *)(&DAT_00c1cb60 + iVar12);
    fStack_58 = *(float *)(&DAT_00c1cb64 + iVar12);
    fStack_54 = *(float *)(&DAT_00c1cb68 + iVar12);
    fStack_50 = fStack_5c - fStack_58;
    fStack_38 = *(float *)(&DAT_00c1cb6c + iVar12);
    fStack_4c = fStack_54 - fStack_38;
  }
  else {
    iVar12 = (int)*psVar4;
    fStack_38 = 0.0;
    if (0 < iVar12) {
      pfVar13 = (float *)(*(int *)(psVar4 + 4) + 0xc);
      do {
        if (pfVar13[-1] - *pfVar13 < fStack_38) {
          fStack_38 = pfVar13[-1] - *pfVar13;
        }
        pfVar13 = pfVar13 + 5;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    FUN_004c7d20(0,&uStack_2c,0);
    fVar1 = fStack_38 - fStack_24;
    fStack_58 = *(float *)(*(int *)(in_ECX + 900) + 0xbc);
    fStack_50 = *(float *)(*(int *)(in_ECX + 900) + 0xb8) - fStack_58;
    if ((*(uint *)(in_ECX + 0x38c) & 0x10000) == 0) {
      fStack_50 = fStack_50 * 1.0;
    }
    else {
      fStack_50 = fStack_50 * 1.5;
    }
    fStack_5c = fStack_50 + fStack_58;
    *(float *)(&DAT_00c1cb60 + *(char *)(in_ECX + 0x48b) * 0x28) = fStack_5c;
    *(float *)(&DAT_00c1cb64 + *(char *)(in_ECX + 0x48b) * 0x28) = fStack_58;
    if ((*(uint *)(in_ECX + 0x38c) & 0x10000) == 0) {
      fStack_54 = fStack_5c - 0.2;
      fStack_38 = fStack_58 - 0.2;
    }
    else {
      fStack_54 = fStack_5c - 0.4;
      fStack_38 = fStack_58 - 0.4;
    }
    fVar2 = fVar1 + 0.0;
    if (fStack_54 < fVar2) {
      fStack_54 = fVar2;
    }
    fStack_4c = fStack_54 - fStack_38;
    *(float *)(&DAT_00c1cb68 + *(char *)(in_ECX + 0x48b) * 0x28) = fStack_54;
    *(float *)(&DAT_00c1cb6c + *(char *)(in_ECX + 0x48b) * 0x28) = fStack_38;
    fVar2 = fStack_50 * 0.3 * 0.5;
    *(float *)(&DAT_00c1cb70 + *(char *)(in_ECX + 0x48b) * 0x28) = fStack_5c - fVar2;
    *(float *)(&DAT_00c1cb74 + *(char *)(in_ECX + 0x48b) * 0x28) = fVar2 + fStack_58;
    iVar12 = *(char *)(in_ECX + 0x48b) * 0x28;
    fVar1 = (fVar1 + fVar5) - 0.1;
    if (fVar1 < *(float *)(&DAT_00c1cb74 + iVar12)) {
      fVar1 = *(float *)(&DAT_00c1cb74 + iVar12) - fVar1;
      *(float *)(&DAT_00c1cb70 + iVar12) = *(float *)(&DAT_00c1cb70 + iVar12) - fVar1;
      *(float *)(&DAT_00c1cb74 + *(char *)(in_ECX + 0x48b) * 0x28) =
           *(float *)(&DAT_00c1cb74 + *(char *)(in_ECX + 0x48b) * 0x28) - fVar1;
    }
  }
  uVar11 = *(ushort *)(in_ECX + 0x86c);
  bVar8 = false;
  if (((0x13 < uVar11) || (*(float *)(in_ECX + 0x8b0) <= 0.02)) ||
     (*(float *)(in_ECX + 0x49c) == 0.0)) {
    if (((uVar11 != 0) && (uVar11 < 0x3d)) &&
       ((*(float *)(in_ECX + 0x8b0) < 0.01 &&
        (*(ushort *)(in_ECX + 0x86c) = uVar11 - 1, (ushort)(uVar11 - 1) == 0)))) {
      FUN_004f6420(0x6f,0);
    }
  }
  else if (uVar11 == 0) {
    *(undefined2 *)(in_ECX + 0x86c) = 0x14;
    FUN_004f6420(0x6e,0);
    bVar8 = true;
  }
  else {
    *(ushort *)(in_ECX + 0x86c) = uVar11 + 1;
  }
  if (iVar15 == 0) {
LAB_006a0dbf:
    afStack_20[0] = 1.0;
    afStack_20[1] = 1.0;
    afStack_20[2] = 1.0;
    afStack_20[3] = 1.0;
    fStack_48 = 0.0;
    if ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0x18) {
      iVar15 = *(char *)(in_ECX + 0x48b) * 0x28;
      afStack_20[0] = *(float *)(&DAT_00c1cb78 + iVar15);
      afStack_20[1] = *(float *)(&DAT_00c1cb7c + iVar15);
      afStack_20[2] = *(float *)(&DAT_00c1cb80 + iVar15);
      afStack_20[3] = *(float *)(&DAT_00c1cb84 + iVar15);
    }
    else if (iVar15 != 0) {
      FUN_00609560();
      cVar9 = FUN_0053ff70();
      if (cVar9 == '\0') {
        FUN_00609560();
        sVar10 = FUN_0053fc50();
        iVar15 = (int)sVar10;
        FUN_00609560();
        sVar10 = FUN_0053fc10();
        fVar16 = (float10)(int)sVar10;
        fVar17 = SQRT((float10)iVar15 * (float10)iVar15 + fVar16 * fVar16) * (float10)1.5 *
                 (float10)0.0078125;
        fVar18 = (float10)fpatan((float10)iVar15,fVar16);
        fVar16 = (float10)fcos(fVar18 + (float10)_DAT_008d31bc);
        fVar1 = (float)(fVar16 * fVar17);
        fVar16 = (float10)fsin(fVar18 + (float10)_DAT_008d31bc);
        fVar2 = (float)(fVar16 * fVar17);
        fVar16 = (float10)FUN_00420800(0,-fVar1);
        afStack_20[0] = (float)fVar16;
        fVar16 = (float10)FUN_00420800(0,-fVar2);
        afStack_20[1] = (float)fVar16;
        fVar16 = (float10)FUN_00420800(0,fVar2);
        afStack_20[2] = (float)fVar16;
        fVar16 = (float10)FUN_00420800(0,fVar1);
        afStack_20[3] = (float)fVar16;
      }
    }
    uVar11 = *(ushort *)(in_ECX + 0x86c);
    if (uVar11 < 500) {
      if (((afStack_20[0] == 0.0) && (afStack_20[1] == 0.0)) &&
         ((afStack_20[2] == 0.0 && (afStack_20[3] == 0.0)))) {
        if (uVar11 == 0) {
          iVar15 = *(char *)(in_ECX + 0x48b) * 0x28;
          fStack_5c = *(float *)(&DAT_00c1cb70 + iVar15);
          fStack_58 = *(float *)(&DAT_00c1cb74 + iVar15);
          fStack_50 = fStack_5c - fStack_58;
        }
      }
      else {
        if (uVar11 == 0) {
          afStack_20[3] = 0.0;
          afStack_20[2] = 0.0;
          afStack_20[1] = 0.0;
          afStack_20[0] = 0.0;
        }
        *(undefined2 *)(in_ECX + 0x86c) = 0x3c;
      }
      iVar15 = 0;
      fVar1 = fStack_4c - fStack_50;
      fStack_4c = 0.0;
      pfVar13 = (float *)(in_ECX + 0x7d4);
      iStack_34 = 4;
      do {
        if (1.0 < afStack_20[(int)fStack_4c]) {
          afStack_20[(int)fStack_4c] = 1.0;
        }
        fVar2 = fVar1 * afStack_20[(int)fStack_4c] + fStack_50;
        afStack_20[(int)fStack_4c + 4] =
             *(float *)(iVar15 + 8 + *(int *)(psVar4 + 8)) - pfVar13[0x2d] * *pfVar13;
        FUN_004c7d20(fStack_4c,&uStack_2c,0);
        fStack_24 = (fStack_54 - fStack_5c) * afStack_20[(int)fStack_4c] + fStack_5c + fStack_24;
        puVar14 = (undefined4 *)(*(int *)(psVar4 + 8) + iVar15);
        fVar6 = fVar2 + fVar5;
        *puVar14 = uStack_2c;
        puVar14[1] = uStack_28;
        puVar14[2] = fStack_24;
        fStack_24 = fStack_24 - fVar6;
        iVar12 = iVar15 + *(int *)(psVar4 + 8);
        fVar7 = fStack_24 - *(float *)(iVar12 + 0x18);
        if (ABS(fStack_48) < ABS(fVar7)) {
          fStack_48 = fVar7;
        }
        *(undefined4 *)(iVar12 + 0x10) = uStack_2c;
        *(undefined4 *)(iVar12 + 0x14) = uStack_28;
        *(float *)(iVar12 + 0x18) = fStack_24;
        pfVar13[0x2d] = fVar6;
        pfVar13[0x29] = fVar2;
        if ((*pfVar13 < 1.0) &&
           (fVar6 = (*(float *)(iVar15 + 8 + *(int *)(psVar4 + 8)) - afStack_20[(int)fStack_4c + 4])
                    / fVar6, *pfVar13 = fVar6, 1.0 < fVar6)) {
          *pfVar13 = 1.0;
        }
        fStack_4c = (float)((int)fStack_4c + 1);
        iVar15 = iVar15 + 0x20;
        pfVar13 = pfVar13 + 1;
        iStack_34 = iStack_34 + -1;
      } while (iStack_34 != 0);
    }
    else {
      if (uVar11 < 0x1f8) {
        *(ushort *)(in_ECX + 0x86c) = uVar11 + 1;
      }
      fVar1 = fStack_50 - fStack_4c;
      fStack_50 = 0.0;
      pfVar13 = (float *)(in_ECX + 0x7d4);
      iStack_34 = 4;
      iVar15 = 0;
      do {
        if (1.0 < afStack_20[(int)fStack_50]) {
          afStack_20[(int)fStack_50] = 1.0;
        }
        fVar2 = fVar1 * afStack_20[(int)fStack_50] + fStack_4c;
        afStack_20[(int)fStack_50 + 4] =
             *(float *)(*(int *)(psVar4 + 8) + 8 + iVar15) - pfVar13[0x2d] * *pfVar13;
        FUN_004c7d20(fStack_50,&uStack_2c,0);
        fStack_24 = (fStack_5c - fStack_54) * afStack_20[(int)fStack_50] + fStack_54 + fStack_24;
        puVar14 = (undefined4 *)(*(int *)(psVar4 + 8) + iVar15);
        fVar6 = fVar2 + fVar5;
        *puVar14 = uStack_2c;
        puVar14[1] = uStack_28;
        puVar14[2] = fStack_24;
        fStack_24 = fStack_24 - fVar6;
        iVar12 = *(int *)(psVar4 + 8) + iVar15;
        fVar7 = fStack_24 - *(float *)(iVar12 + 0x18);
        if (ABS(fStack_48) < ABS(fVar7)) {
          fStack_48 = fVar7;
        }
        *(undefined4 *)(iVar12 + 0x10) = uStack_2c;
        *(undefined4 *)(iVar12 + 0x14) = uStack_28;
        *(float *)(iVar12 + 0x18) = fStack_24;
        pfVar13[0x2d] = fVar6;
        pfVar13[0x29] = fVar2;
        if ((*pfVar13 < 1.0) &&
           (fVar6 = (*(float *)(*(int *)(psVar4 + 8) + 8 + iVar15) - afStack_20[(int)fStack_50 + 4])
                    / fVar6, *pfVar13 = fVar6, 1.0 < fVar6)) {
          *pfVar13 = 1.0;
        }
        fStack_50 = (float)((int)fStack_50 + 1);
        iVar15 = iVar15 + 0x20;
        pfVar13 = pfVar13 + 1;
        iStack_34 = iStack_34 + -1;
      } while (iStack_34 != 0);
    }
    fStack_38 = fStack_38 - fStack_58;
    if ((fStack_38 != 0.0) && (0.01 < ABS(fStack_48 / fStack_38))) {
      fStack_38 = ((fStack_38 + fStack_48) * 0.5) / fStack_38;
      if (0.0 <= fStack_38) {
        if (1.0 < fStack_38) {
          fStack_38 = 1.0;
          goto LAB_006a1350;
        }
        if ((fStack_38 < 0.4) || (0.6 < fStack_38)) goto LAB_006a1350;
      }
      else {
        fStack_38 = 0.0;
LAB_006a1350:
        bVar8 = true;
      }
      if (0.5 - DAT_00b7cb5c * _DAT_008d31b8 <= fStack_38) {
        if (fStack_38 <= DAT_00b7cb5c * _DAT_008d31b4 + 0.5) {
          if (fStack_38 <= DAT_00b7cb5c * _DAT_008d31b0 + 0.5) goto LAB_006a13c7;
          goto LAB_006a13b8;
        }
        uVar19 = 0x6d;
      }
      else {
LAB_006a13b8:
        uVar19 = 0x6b;
      }
      FUN_004f6420(uVar19,0);
    }
LAB_006a13c7:
    if (!bVar8) goto LAB_006a140c;
  }
  else {
    FUN_00609560();
    cVar9 = FUN_0053ff30();
    if (cVar9 == '\0') goto LAB_006a0dbf;
    pfVar13 = (float *)(in_ECX + 0x7d4);
    uVar11 = (-(ushort)(*(ushort *)(in_ECX + 0x86c) < 500) & 0x1b8) + 0x3c;
    iVar15 = 0;
    *(ushort *)(in_ECX + 0x86c) = uVar11;
    pfStack_40 = afStack_20 + 4;
    if (uVar11 < 500) {
      fVar5 = fStack_50 + fVar5;
      iStack_44 = 0;
      fStack_48 = 5.60519e-45;
      iVar15 = 0;
      do {
        *pfStack_40 = *(float *)(*(int *)(psVar4 + 8) + 8 + iVar15) - *pfVar13 * pfVar13[0x2d];
        FUN_004c7d20(iStack_44,&uStack_2c,0);
        puVar14 = (undefined4 *)(*(int *)(psVar4 + 8) + iVar15);
        *puVar14 = uStack_2c;
        puVar14[1] = uStack_28;
        puVar14[2] = fStack_5c + fStack_24;
        fStack_24 = (fStack_5c + fStack_24) - fVar5;
        puVar14 = (undefined4 *)(*(int *)(psVar4 + 8) + 0x10 + iVar15);
        *puVar14 = uStack_2c;
        puVar14[1] = uStack_28;
        puVar14[2] = fStack_24;
        pfVar13[0x29] = fStack_50;
        pfVar13[0x2d] = fVar5;
        if ((*pfVar13 < 1.0) &&
           (fVar1 = (*(float *)(*(int *)(psVar4 + 8) + 8 + iVar15) - *pfStack_40) / fVar5,
           *pfVar13 = fVar1, 1.0 < fVar1)) {
          *pfVar13 = 1.0;
        }
        iStack_44 = iStack_44 + 1;
        pfStack_40 = pfStack_40 + 1;
        iVar15 = iVar15 + 0x20;
        pfVar13 = pfVar13 + 1;
        fStack_48 = (float)((int)fStack_48 + -1);
      } while (fStack_48 != 0.0);
      goto LAB_006a13b8;
    }
    fVar5 = fStack_4c + fVar5;
    iStack_44 = 0;
    fStack_48 = 5.60519e-45;
    do {
      *pfStack_40 = *(float *)(iVar15 + 8 + *(int *)(psVar4 + 8)) - pfVar13[0x2d] * *pfVar13;
      FUN_004c7d20(iStack_44,&uStack_2c,0);
      puVar14 = (undefined4 *)(*(int *)(psVar4 + 8) + iVar15);
      *puVar14 = uStack_2c;
      puVar14[1] = uStack_28;
      puVar14[2] = fStack_54 + fStack_24;
      fStack_24 = (fStack_54 + fStack_24) - fVar5;
      puVar14 = (undefined4 *)(iVar15 + 0x10 + *(int *)(psVar4 + 8));
      *puVar14 = uStack_2c;
      puVar14[1] = uStack_28;
      puVar14[2] = fStack_24;
      pfVar13[0x29] = fStack_4c;
      pfVar13[0x2d] = fVar5;
      if ((*pfVar13 < 1.0) &&
         (fVar1 = (*(float *)(iVar15 + 8 + *(int *)(psVar4 + 8)) - *pfStack_40) / fVar5,
         *pfVar13 = fVar1, 1.0 < fVar1)) {
        *pfVar13 = 1.0;
      }
      iStack_44 = iStack_44 + 1;
      pfStack_40 = pfStack_40 + 1;
      iVar15 = iVar15 + 0x20;
      pfVar13 = pfVar13 + 1;
      fStack_48 = (float)((int)fStack_48 + -1);
    } while (fStack_48 != 0.0);
    FUN_004f6420(0x6d,0);
  }
  iVar15 = 4;
  pfVar13 = (float *)(in_ECX + 0x888);
  do {
    iVar15 = iVar15 + -1;
    fVar5 = 1.0 - pfVar13[-4] / *pfVar13;
    pfVar13[-0x29] = (pfVar13[-0x2d] - fVar5) / (1.0 - fVar5);
    pfVar13 = pfVar13 + 1;
  } while (iVar15 != 0);
LAB_006a140c:
  *(undefined4 *)(&DAT_00c1cb78 + *(char *)(in_ECX + 0x48b) * 0x28) = 0;
  *(undefined4 *)(&DAT_00c1cb7c + *(char *)(in_ECX + 0x48b) * 0x28) = 0;
  *(undefined4 *)(&DAT_00c1cb80 + *(char *)(in_ECX + 0x48b) * 0x28) = 0;
  *(undefined4 *)(&DAT_00c1cb84 + *(char *)(in_ECX + 0x48b) * 0x28) = 0;
  return;
}

