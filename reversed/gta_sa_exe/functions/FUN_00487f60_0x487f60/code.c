/*
 * Decompiled function
 * Entry address: 0x487f60
 * Signature: undefined FUN_00487f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_00486110 @ 0x486110 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0044e480 @ 0x44e480 | (global)
 * CALLEE: FUN_004859d0 @ 0x4859d0 | (global)
 * CALLEE: FUN_00485ef0 @ 0x485ef0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

/* WARNING: Removing unreachable block (ram,0x00488385) */
/* WARNING: Removing unreachable block (ram,0x0048838d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00487f60(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  int iVar13;
  float *pfVar14;
  float fVar15;
  undefined4 unaff_EBX;
  uint uVar16;
  float10 fVar17;
  float10 fVar18;
  undefined4 unaff_retaddr;
  float fVar19;
  undefined4 uVar20;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_54;
  int iStack_4c;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  bVar9 = false;
  if ((param_1 < 0x5fc) || (0x601 < param_1)) {
    uVar20 = 7;
  }
  else {
    uVar20 = 9;
  }
  FUN_00464080(uVar20);
  if (*(char *)((DAT_00a43c78 >> 8) + DAT_00b74490[1]) == (char)DAT_00a43c78) {
    iVar13 = (DAT_00a43c78 >> 8) * 0x7c4 + *DAT_00b74490;
  }
  else {
    iVar13 = 0;
  }
  switch(param_1) {
  case 0x5f9:
  case 0x5fa:
  case 0x5fb:
  case 0x5ff:
  case 0x600:
  case 0x601:
    cVar12 = FUN_00486110(iVar13);
    if (cVar12 == '\0') {
      uStack_5c = 0;
      bVar9 = true;
    }
  }
  fVar11 = DAT_00a43c80;
  fVar10 = DAT_00a43c7c;
  cVar12 = (char)((uint)unaff_EBX >> 0x18);
  if (cVar12 == '\0') {
    fStack_60 = DAT_00a43c84;
    fStack_64 = DAT_00a43c88;
    fVar15 = _DAT_00a43c8c;
    fVar19 = DAT_00a43c90;
  }
  else {
    fStack_54 = DAT_00a43c84;
    fStack_58 = DAT_00a43c90;
    fStack_60 = DAT_00a43c88;
    fStack_64 = _DAT_00a43c8c;
    fVar15 = DAT_00a43c94;
    fVar19 = DAT_00a43c98;
    if (DAT_00a43c90 < DAT_00a43c84) {
      fStack_58 = DAT_00a43c84;
      fStack_54 = DAT_00a43c90;
    }
  }
  fVar17 = (float10)FUN_0053cbe0(DAT_00a43c7c,DAT_00a43c80,fStack_60,fStack_64);
  fVar17 = fVar17 + (float10)1.5707964;
  if (fVar17 < (float10)0.0) {
    do {
      fVar17 = fVar17 + (float10)6.2831855;
    } while (fVar17 < (float10)0.0);
  }
  if ((float10)6.2831855 < fVar17) {
    do {
      fVar17 = fVar17 - (float10)6.2831855;
    } while ((float10)6.2831855 < fVar17);
  }
  fVar18 = (float10)fsin(fVar17);
  fVar17 = (float10)fcos(fVar17);
  fVar1 = (float)(fVar18 * (float10)fVar15 + (float10)fVar10);
  fVar3 = (float)-(fVar17 * (float10)fVar15) + fVar11;
  fVar4 = fStack_60 - fVar10;
  fStack_14 = fStack_64 - fVar11;
  fVar5 = fVar1 - fVar10;
  fVar7 = fVar3 - fVar11;
  fVar8 = fVar4 * fVar4 + fStack_14 * fStack_14;
  fVar6 = SQRT(fVar5 * fVar5 + fVar7 * fVar7);
  if (!bVar9) {
    uVar16 = *(uint *)(iVar13 + 0x46c) >> 8 & 1;
    if ((uVar16 == 0) || (iVar2 = *(int *)(iVar13 + 0x58c), iVar2 == 0)) {
      if (*(int *)(iVar13 + 0x14) == 0) {
        pfVar14 = (float *)(iVar13 + 4);
      }
      else {
        pfVar14 = (float *)(*(int *)(iVar13 + 0x14) + 0x30);
      }
      fStack_10 = *pfVar14;
      fStack_c = pfVar14[1];
      fStack_8 = pfVar14[2];
    }
    else {
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar14 = (float *)(iVar2 + 4);
      }
      else {
        pfVar14 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fStack_10 = *pfVar14;
      fStack_c = pfVar14[1];
      fStack_8 = pfVar14[2];
    }
    uStack_5c = 0;
    if (fVar8 < 0.0 == (fVar8 == 0.0)) {
      fVar4 = (1.0 / SQRT(fVar8)) * fVar4;
      fStack_14 = (1.0 / SQRT(fVar8)) * fStack_14;
    }
    else {
      fVar4 = 1.0;
    }
    fVar4 = (fStack_10 - fVar10) * fVar4 + (fStack_c - fVar11) * fStack_14;
    if ((0.0 <= fVar4) && (fVar4 < SQRT(fVar8) != (fVar4 == SQRT(fVar8)))) {
      FUN_0044e480();
      fVar4 = (fStack_10 - fVar10) * fVar5 + (fStack_c - fVar11) * fVar7;
      if (((0.0 <= fVar4) && (fVar4 < fVar6 != (fVar4 == fVar6))) &&
         ((cVar12 == '\0' ||
          ((fStack_54 <= fStack_8 && (fStack_8 < fStack_58 != (fStack_8 == fStack_58))))))) {
        switch(unaff_retaddr) {
        case 0x5f7:
        case 0x5fa:
        case 0x5fd:
        case 0x600:
          if (uVar16 == 0) {
            uStack_5c = 1;
          }
          break;
        case 0x5f8:
        case 0x5fb:
        case 0x5fe:
        case 0x601:
          if (uVar16 == 0) break;
        case 0x5f6:
        case 0x5f9:
        case 0x5fc:
        case 0x5ff:
          uStack_5c = 1;
        }
      }
    }
  }
  FUN_004859d0(uStack_5c);
  if (fVar19 != 0.0) {
    if (cVar12 == '\0') {
      fVar19 = -100.0;
    }
    else {
      fVar19 = (fStack_58 + fStack_54) * 0.5;
    }
    FUN_00485ef0(*(int *)(iStack_4c + 0x14) + iStack_4c,fVar10,fVar11,fStack_60,fStack_64,
                 (float)((float10)fStack_60 + fVar18 * (float10)fVar15),
                 (float)(-(fVar17 * (float10)fVar15) + (float10)fStack_64),fVar1,fVar3,fVar19);
  }
  return;
}

