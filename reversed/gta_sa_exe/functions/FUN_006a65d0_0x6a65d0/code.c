/*
 * Decompiled function
 * Entry address: 0x6a65d0
 * Signature: undefined FUN_006a65d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_004c7d20 @ 0x4c7d20 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * TYPE: float | float
 * TYPE: short * | short
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006a65d0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short *psVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  short sVar10;
  float *pfVar11;
  undefined4 uVar12;
  int in_ECX;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iStack_54;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  
  iVar15 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  pfVar11 = (float *)FUN_00535300();
  psVar5 = (short *)pfVar11[0xb];
  bVar9 = false;
  if (*(int *)(psVar5 + 8) == 0) {
    if (*(short *)(in_ECX + 0x22) == 0x1b0) {
      *(undefined1 *)(psVar5 + 3) = 0xc;
    }
    else {
      *(undefined1 *)(psVar5 + 3) = 4;
    }
    uVar12 = FUN_0072f420((int)(char)psVar5[3] << 5,0);
    *(undefined4 *)(psVar5 + 8) = uVar12;
    bVar9 = true;
  }
  iVar16 = 0;
  sVar10 = 0;
  iStack_54 = 0;
  pfVar14 = (float *)(in_ECX + 0x878);
  do {
    FUN_004c7d20(iStack_54,&fStack_48,0);
    if (*(int *)(in_ECX + 0x594) == 2) {
      if (fStack_48 <= 0.0) {
        fStack_48 = fStack_48 - 0.15;
      }
      else {
        fStack_48 = fStack_48 + 0.15;
      }
    }
    pfVar14[-0x10] = fStack_40;
    fStack_40 = fStack_40 + *(float *)(*(int *)(in_ECX + 900) + 0xb8);
    pfVar13 = (float *)(*(int *)(psVar5 + 8) + iVar16);
    *pfVar13 = fStack_48;
    pfVar13[1] = fStack_44;
    pfVar13[2] = fStack_40;
    if ((sVar10 == 0) || (sVar10 == 2)) {
      fVar1 = *(float *)(iVar15 + 0x40);
    }
    else {
      fVar1 = *(float *)(iVar15 + 0x44);
    }
    sVar10 = sVar10 + 1;
    pfVar13 = (float *)(*(int *)(psVar5 + 8) + 0x10 + iVar16);
    fStack_40 = ((*(float *)(*(int *)(in_ECX + 900) + 0xbc) -
                 *(float *)(*(int *)(in_ECX + 900) + 0xb8)) - fVar1 * 0.5) + fStack_40;
    *pfVar13 = fStack_48;
    pfVar13[1] = fStack_44;
    pfVar13[2] = fStack_40;
    *pfVar14 = *(float *)(*(int *)(in_ECX + 900) + 0xb8) - *(float *)(*(int *)(in_ECX + 900) + 0xbc)
    ;
    pfVar13 = (float *)(*(int *)(psVar5 + 8) + 8 + iVar16);
    iVar17 = *(int *)(psVar5 + 8) + iVar16;
    iStack_54 = iStack_54 + 1;
    iVar16 = iVar16 + 0x20;
    pfVar14[4] = *pfVar13 - *(float *)(iVar17 + 0x18);
    pfVar14 = pfVar14 + 1;
  } while (sVar10 < 4);
  iVar16 = FUN_006d1080();
  if (iVar16 != 5) {
    FUN_006d1080();
  }
  *(float *)(in_ECX + 0x898) =
       (*(float *)(iVar15 + 0x40) * 0.5 - *(float *)(*(int *)(psVar5 + 8) + 8)) +
       (1.0 - 1.0 / (*(float *)(*(int *)(in_ECX + 900) + 0xac) * 4.0)) * *(float *)(in_ECX + 0x878);
  sVar10 = 0;
  *(float *)(in_ECX + 0x89c) =
       (*(float *)(iVar15 + 0x44) * 0.5 - *(float *)(*(int *)(psVar5 + 8) + 0x68)) +
       (1.0 - 1.0 / (*(float *)(*(int *)(in_ECX + 900) + 0xac) * 4.0)) * *(float *)(in_ECX + 0x884);
  pfVar14 = (float *)(in_ECX + 0x838);
  do {
    if ((sVar10 == 0) || (sVar10 == 2)) {
      fVar1 = *(float *)(iVar15 + 0x40);
    }
    else {
      fVar1 = *(float *)(iVar15 + 0x44);
    }
    sVar10 = sVar10 + 1;
    *pfVar14 = fVar1 * 0.5 - *(float *)(in_ECX + 0x898);
    pfVar14 = pfVar14 + 1;
  } while (sVar10 < 4);
  if (*(float *)(*(int *)(psVar5 + 8) + 0x18) < pfVar11[2]) {
    pfVar11[2] = *(float *)(*(int *)(psVar5 + 8) + 0x18);
  }
  fVar1 = SQRT(pfVar11[2] * pfVar11[2] + pfVar11[1] * pfVar11[1] + *pfVar11 * *pfVar11);
  if (fVar1 <= SQRT(pfVar11[5] * pfVar11[5] + pfVar11[4] * pfVar11[4] + pfVar11[3] * pfVar11[3])) {
    fVar1 = SQRT(pfVar11[5] * pfVar11[5] + pfVar11[4] * pfVar11[4] + pfVar11[3] * pfVar11[3]);
  }
  if (pfVar11[9] < fVar1) {
    pfVar11[9] = fVar1;
  }
  if (*(short *)(in_ECX + 0x22) == 0x1b9) {
    sVar10 = 0;
    pfVar11[9] = 2.0;
    if (0 < *psVar5) {
      do {
        iVar15 = (int)sVar10;
        sVar10 = sVar10 + 1;
        *(undefined4 *)(*(int *)(psVar5 + 4) + 0xc + iVar15 * 0x14) = 0x3e99999a;
      } while (sVar10 < *psVar5);
    }
  }
  if (((*(uint *)(*(int *)(in_ECX + 900) + 0xcc) & 0x40000000) != 0) && (bVar9)) {
    fVar1 = 0.25;
    if (*(short *)(in_ECX + 0x22) == 0x23b) {
      fVar1 = 0.12;
    }
    fVar1 = fVar1 - *(float *)(in_ECX + 0x898);
    iVar15 = 0;
    if (0 < *psVar5) {
      iVar16 = 0;
      do {
        iVar17 = *(int *)(psVar5 + 4) + iVar16;
        if (*(float *)(*(int *)(psVar5 + 4) + 8 + iVar16) - *(float *)(iVar17 + 0xc) < fVar1) {
          if (0.4 < *(float *)(iVar17 + 0xc)) {
            fVar2 = *(float *)(iVar17 + 8) - fVar1;
            if (fVar2 < 0.4) {
              fVar2 = 0.4;
            }
            *(float *)(iVar17 + 0xc) = fVar2;
          }
          *(float *)(*(int *)(psVar5 + 4) + iVar16 + 8) =
               fVar1 + *(float *)(*(int *)(psVar5 + 4) + 0xc + iVar16);
        }
        iVar15 = iVar15 + 1;
        iVar16 = iVar16 + 0x14;
      } while (iVar15 < *psVar5);
    }
  }
  if (*(short *)(in_ECX + 0x22) == 0x1b0) {
    iVar16 = 0;
    iVar15 = 0;
    do {
      iStack_54 = 1;
      iVar17 = 4;
      do {
        iVar6 = *(int *)(psVar5 + 8);
        fVar7 = (float)iStack_54 * 0.2;
        fVar8 = 1.0 - fVar7;
        fVar1 = *(float *)(iVar6 + 0x24 + iVar15);
        fVar2 = *(float *)(iVar6 + 0x28 + iVar15);
        fVar3 = *(float *)(iVar6 + 4 + iVar15);
        fVar4 = *(float *)(iVar6 + 8 + iVar15);
        pfVar11 = (float *)(iVar6 + 0x80 + iVar16);
        *pfVar11 = fVar8 * *(float *)(iVar6 + iVar15) + fVar7 * *(float *)(iVar6 + 0x20 + iVar15);
        pfVar11[1] = fVar8 * fVar3 + fVar7 * fVar1;
        pfVar11[2] = fVar8 * fVar4 + fVar7 * fVar2;
        iVar6 = *(int *)(psVar5 + 8);
        fVar1 = *(float *)(iVar6 + 0x34 + iVar15);
        fVar2 = *(float *)(iVar6 + 0x38 + iVar15);
        fVar3 = *(float *)(iVar6 + 0x14 + iVar15);
        fVar4 = *(float *)(iVar6 + 0x18 + iVar15);
        pfVar11 = (float *)(iVar6 + 0x90 + iVar16);
        *pfVar11 = fVar8 * *(float *)(iVar6 + 0x10 + iVar15) +
                   fVar7 * *(float *)(iVar6 + 0x30 + iVar15);
        pfVar11[1] = fVar8 * fVar3 + fVar7 * fVar1;
        pfVar11[2] = fVar8 * fVar4 + fVar7 * fVar2;
        iVar16 = iVar16 + 0x20;
        iStack_54 = iStack_54 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
      iVar15 = iVar15 + 0x40;
    } while (iVar15 < 0x80);
  }
  return;
}

