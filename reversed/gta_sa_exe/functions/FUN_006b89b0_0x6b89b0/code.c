/*
 * Decompiled function
 * Entry address: 0x6b89b0
 * Signature: undefined FUN_006b89b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f25a0 @ 0x7f25a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: float | float
 */

void FUN_006b89b0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  short *psVar5;
  short sVar6;
  undefined4 *puVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  bool bVar14;
  float fStack_64;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 auStack_40 [12];
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  
  iVar13 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  pfVar4 = *(float **)(iVar13 + 0x14);
  psVar5 = (short *)pfVar4[0xb];
  iVar11 = *(int *)(*(int *)(psVar5 + 8) + 0x28);
  fStack_64 = 0.0;
  bVar14 = *(int *)(*(int *)(psVar5 + 8) + 8) != 0x47c34fff;
  sVar6 = 0;
  do {
    iVar8 = 0;
    if (bVar14) {
      puVar7 = (undefined4 *)(sVar6 * 0x20 + *(int *)(psVar5 + 8));
      uStack_4c = *puVar7;
      fStack_48 = (float)puVar7[1];
      if (sVar6 < 2) {
        fStack_44 = *(float *)(in_ECX + 0x768);
      }
      else {
        fStack_44 = *(float *)(in_ECX + 0x76c);
      }
      goto LAB_006b8bc8;
    }
    switch((int)sVar6) {
    case 0:
      iVar8 = *(int *)(in_ECX + 0x5b0);
      fStack_64 = *(float *)(iVar13 + 0x40) * 0.25;
      break;
    case 1:
      iVar8 = *(int *)(in_ECX + 0x5b0);
      fStack_64 = *(float *)(iVar13 + 0x40);
      goto LAB_006b8aad;
    case 2:
      iVar8 = *(int *)(in_ECX + 0x5b4);
      fStack_64 = *(float *)(iVar13 + 0x44) * 0.25;
      break;
    case 3:
      iVar8 = *(int *)(in_ECX + 0x5b4);
      fStack_64 = *(float *)(iVar13 + 0x44);
LAB_006b8aad:
      fStack_64 = fStack_64 * -0.25;
    }
    iVar10 = *(int *)(*(int *)(in_ECX + 0x18) + 4);
    puVar7 = (undefined4 *)(iVar8 + 0x10);
    puVar12 = auStack_40;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar12 = puVar12 + 1;
    }
    iVar8 = *(int *)(iVar8 + 4);
    do {
      if (iVar8 == 0) break;
      FUN_007f25a0(auStack_40,iVar8 + 0x10,2);
      iVar8 = *(int *)(iVar8 + 4);
    } while (iVar8 != iVar10);
    fVar1 = fStack_8;
    fStack_48 = fStack_c;
    uStack_4c = uStack_10;
    fStack_44 = fStack_8;
    if (sVar6 == 0) {
      *(float *)(in_ECX + 0x768) = fStack_8;
    }
    else if (sVar6 == 2) {
      *(float *)(in_ECX + 0x76c) = fStack_8;
      iVar8 = *(int *)(in_ECX + 0x5ac);
      if (iVar8 == 0) {
        *(undefined4 *)(in_ECX + 0x798) = 0;
      }
      else {
        puVar7 = (undefined4 *)(iVar8 + 0x10);
        puVar12 = auStack_40;
        for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar12 = puVar12 + 1;
        }
        iVar8 = *(int *)(iVar8 + 4);
        do {
          if (iVar8 == 0) break;
          FUN_007f25a0(auStack_40,iVar8 + 0x10,2);
          iVar8 = *(int *)(iVar8 + 4);
        } while (iVar8 != iVar10);
        fVar2 = fStack_48 - fStack_c;
        *(float *)(in_ECX + 0x798) = SQRT(fVar2 * fVar2 + (fVar1 - fStack_8) * (fVar1 - fStack_8));
      }
    }
    fStack_48 = fStack_48 + fStack_64;
LAB_006b8bc8:
    fStack_44 = fStack_44 + *(float *)(*(int *)(in_ECX + 900) + 0xb8);
    iVar10 = (int)sVar6;
    iVar8 = iVar10 * 0x20;
    puVar7 = (undefined4 *)(*(int *)(psVar5 + 8) + iVar8);
    *puVar7 = uStack_4c;
    puVar7[1] = fStack_48;
    puVar7[2] = fStack_44;
    if ((sVar6 == 0) || (sVar6 == 1)) {
      fVar1 = *(float *)(iVar13 + 0x40);
    }
    else {
      fVar1 = *(float *)(iVar13 + 0x44);
    }
    fVar2 = *(float *)(*(int *)(in_ECX + 900) + 0xbc);
    fVar3 = *(float *)(*(int *)(in_ECX + 900) + 0xb8);
    puVar7 = (undefined4 *)(iVar8 + 0x10 + *(int *)(psVar5 + 8));
    *puVar7 = uStack_4c;
    puVar7[1] = fStack_48;
    puVar7[2] = ((fVar2 - fVar3) - fVar1 * 0.5) + fStack_44;
    *(float *)(in_ECX + 0x770 + iVar10 * 4) =
         *(float *)(*(int *)(in_ECX + 900) + 0xb8) - *(float *)(*(int *)(in_ECX + 900) + 0xbc);
    sVar6 = sVar6 + 1;
    *(float *)(in_ECX + 0x780 + iVar10 * 4) =
         *(float *)(iVar8 + 8 + *(int *)(psVar5 + 8)) -
         *(float *)(iVar8 + *(int *)(psVar5 + 8) + 0x18);
  } while (sVar6 < 4);
  if (!bVar14) {
    iVar8 = *(int *)(in_ECX + 0x5a8);
    puVar7 = (undefined4 *)(iVar8 + 0x10);
    puVar12 = auStack_40;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar12 = puVar12 + 1;
    }
    iVar10 = *(int *)(iVar8 + 4);
    do {
      if (iVar10 == 0) break;
      FUN_007f25a0(auStack_40,iVar10 + 0x10,2);
      iVar10 = *(int *)(iVar10 + 4);
    } while (iVar10 != iVar8);
    *(float *)(in_ECX + 0x79c) = fStack_c;
    *(float *)(in_ECX + 0x7a0) = fStack_8;
  }
  sVar6 = 0;
  *(float *)(in_ECX + 0x790) =
       (*(float *)(iVar13 + 0x40) * 0.5 - *(float *)(*(int *)(psVar5 + 8) + 8)) +
       (1.0 - 1.0 / (*(float *)(*(int *)(in_ECX + 900) + 0xac) * 4.0)) * *(float *)(in_ECX + 0x770);
  do {
    if (sVar6 == 0) {
      fVar1 = *(float *)(iVar13 + 0x40);
    }
    else {
      fVar1 = *(float *)(iVar13 + 0x44);
    }
    iVar8 = (int)sVar6;
    sVar6 = sVar6 + 1;
    *(float *)(in_ECX + 0x760 + iVar8 * 4) = fVar1 * 0.5 - *(float *)(in_ECX + 0x790);
  } while (sVar6 < 2);
  if (*(float *)(*(int *)(psVar5 + 8) + 0x18) < pfVar4[2]) {
    pfVar4[2] = *(float *)(*(int *)(psVar5 + 8) + 0x18);
  }
  fVar1 = SQRT(pfVar4[2] * pfVar4[2] + pfVar4[1] * pfVar4[1] + *pfVar4 * *pfVar4);
  if (fVar1 <= SQRT(pfVar4[5] * pfVar4[5] + pfVar4[4] * pfVar4[4] + pfVar4[3] * pfVar4[3])) {
    fVar1 = SQRT(pfVar4[5] * pfVar4[5] + pfVar4[4] * pfVar4[4] + pfVar4[3] * pfVar4[3]);
  }
  if (pfVar4[9] < fVar1) {
    pfVar4[9] = fVar1;
  }
  if (((*(uint *)(*(int *)(in_ECX + 900) + 0xcc) & 0x40000000) != 0) && (iVar11 == 0x47c34fff)) {
    iVar13 = 0;
    fVar1 = 0.25 - *(float *)(in_ECX + 0x790);
    if (0 < *psVar5) {
      iVar11 = 0;
      do {
        iVar8 = iVar11 + *(int *)(psVar5 + 4);
        if (*(float *)(iVar11 + 8 + *(int *)(psVar5 + 4)) - *(float *)(iVar8 + 0xc) < fVar1) {
          if (0.4 < *(float *)(iVar8 + 0xc)) {
            fVar2 = *(float *)(iVar8 + 8) - fVar1;
            if (fVar2 < 0.4) {
              fVar2 = 0.4;
            }
            *(float *)(iVar8 + 0xc) = fVar2;
          }
          *(float *)(iVar11 + *(int *)(psVar5 + 4) + 8) =
               fVar1 + *(float *)(iVar11 + 0xc + *(int *)(psVar5 + 4));
        }
        iVar13 = iVar13 + 1;
        iVar11 = iVar11 + 0x14;
      } while (iVar13 < *psVar5);
    }
  }
  return;
}

