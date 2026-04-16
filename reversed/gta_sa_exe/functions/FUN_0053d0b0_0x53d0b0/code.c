/*
 * Decompiled function
 * Entry address: 0x53d0b0
 * Signature: undefined FUN_0053d0b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00561a40 @ 0x561a40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_0053d0b0(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int in_ECX;
  int iVar14;
  undefined4 *puVar15;
  float *pfVar16;
  
  iVar10 = FUN_0056e210(0xffffffff);
  if (iVar10 != 0) {
    uVar11 = FUN_00821b40();
    *(undefined4 *)(in_ECX + 0x48) = uVar11;
  }
  uVar12 = *(uint *)(in_ECX + 0x3c);
  if (*(uint *)(in_ECX + 0x4c) < uVar12) {
    *(uint *)(in_ECX + 0x4c) = uVar12;
  }
  fVar1 = (float)(int)uVar12;
  pfVar16 = (float *)(in_ECX + 0x8c);
  if ((int)uVar12 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  uVar12 = *(uint *)(in_ECX + 0x40);
  *pfVar16 = fVar1 + *pfVar16;
  if (*(uint *)(in_ECX + 0x50) < uVar12) {
    *(uint *)(in_ECX + 0x50) = uVar12;
  }
  fVar1 = (float)(int)uVar12;
  if ((int)uVar12 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  uVar12 = *(uint *)(in_ECX + 0x44);
  *(float *)(in_ECX + 0x90) = fVar1 + *(float *)(in_ECX + 0x90);
  if (*(uint *)(in_ECX + 0x54) < uVar12) {
    *(uint *)(in_ECX + 0x54) = uVar12;
  }
  fVar1 = (float)(int)uVar12;
  if ((int)uVar12 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  uVar12 = *(uint *)(in_ECX + 0x48);
  *(float *)(in_ECX + 0x94) = fVar1 + *(float *)(in_ECX + 0x94);
  if (*(uint *)(in_ECX + 0x58) < uVar12) {
    *(uint *)(in_ECX + 0x58) = uVar12;
  }
  fVar1 = (float)(int)uVar12;
  if ((int)uVar12 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x98) = fVar1 + *(float *)(in_ECX + 0x98);
  uVar12 = DAT_00b7cb84 - *(int *)(in_ECX + 0x20);
  if (uVar12 < 0x7d1) {
    if (uVar12 < 1000) {
      *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    }
    else {
      *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x24);
      *(int *)(in_ECX + 0x20) = DAT_00b7cb84;
      if (*(int *)(in_ECX + 0x24) == 0) {
        *(undefined4 *)(in_ECX + 0x24) = 1;
      }
      fVar1 = (float)*(int *)(in_ECX + 0x24);
      if (*(int *)(in_ECX + 0x24) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = 1.0 / fVar1;
      iVar10 = 4;
      *pfVar16 = fVar1 * *pfVar16;
      *(float *)(in_ECX + 0x90) = fVar1 * *(float *)(in_ECX + 0x90);
      *(float *)(in_ECX + 0x94) = fVar1 * *(float *)(in_ECX + 0x94);
      *(float *)(in_ECX + 0x98) = fVar1 * *(float *)(in_ECX + 0x98);
      *(undefined4 *)(in_ECX + 0x24) = 0;
      puVar15 = (undefined4 *)(in_ECX + 0x9c);
      do {
        puVar13 = puVar15 + 7;
        iVar14 = 7;
        do {
          *puVar13 = puVar13[-1];
          puVar13 = puVar13 + -1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
        uVar11 = FUN_00821b40();
        *puVar15 = uVar11;
        *pfVar16 = 0.0;
        pfVar16 = pfVar16 + 1;
        puVar15 = puVar15 + 8;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      *(undefined4 *)(in_ECX + 0x14) = 0;
      iVar10 = 0;
      do {
        iVar14 = *(int *)(in_ECX + 0x4c + iVar10 * 4);
        if (iVar14 == 0) {
          *(undefined4 *)(in_ECX + 0x5c + iVar10 * 4) = 0;
        }
        else {
          fVar1 = (float)*(int *)(in_ECX + 0x9c + iVar10 * 0x20);
          if (*(int *)(in_ECX + 0x9c + iVar10 * 0x20) < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          iVar2 = *(int *)((iVar10 + 5) * 0x20 + in_ECX);
          fVar9 = (float)iVar2;
          if (iVar2 < 0) {
            fVar9 = fVar9 + 4.2949673e+09;
          }
          fVar8 = (float)*(int *)(in_ECX + 0xa4 + iVar10 * 0x20);
          if (*(int *)(in_ECX + 0xa4 + iVar10 * 0x20) < 0) {
            fVar8 = fVar8 + 4.2949673e+09;
          }
          fVar7 = (float)*(int *)(in_ECX + 0xa8 + iVar10 * 0x20);
          if (*(int *)(in_ECX + 0xa8 + iVar10 * 0x20) < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          fVar6 = (float)*(int *)(in_ECX + 0xac + iVar10 * 0x20);
          if (*(int *)(in_ECX + 0xac + iVar10 * 0x20) < 0) {
            fVar6 = fVar6 + 4.2949673e+09;
          }
          fVar5 = (float)*(int *)(in_ECX + 0xb0 + iVar10 * 0x20);
          if (*(int *)(in_ECX + 0xb0 + iVar10 * 0x20) < 0) {
            fVar5 = fVar5 + 4.2949673e+09;
          }
          fVar4 = (float)*(int *)(in_ECX + 0xb4 + iVar10 * 0x20);
          if (*(int *)(in_ECX + 0xb4 + iVar10 * 0x20) < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          iVar2 = *(int *)(in_ECX + 0xb8 + iVar10 * 0x20);
          fVar3 = (float)iVar2;
          if (iVar2 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          fVar1 = (fVar3 + fVar4 + fVar5 + fVar6 + fVar7 + fVar8 + fVar9 + fVar1) * 0.125;
          fVar9 = (float)iVar14;
          if (iVar14 < 0) {
            fVar9 = fVar9 + 4.2949673e+09;
          }
          if (fVar9 < fVar1) {
            fVar1 = fVar9;
          }
          *(float *)(in_ECX + 0x5c + iVar10 * 4) = fVar1;
        }
        if (iVar10 == 3) {
          fVar1 = *(float *)(in_ECX + 0x68);
        }
        else if (iVar10 == 2) {
          fVar1 = *(float *)(in_ECX + 100);
        }
        else {
          iVar14 = FUN_00561a40();
          fVar1 = (float)iVar14;
          if (iVar14 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar1 = *(float *)(in_ECX + 0x5c + iVar10 * 4) / fVar1;
        }
        fVar1 = fVar1 / *(float *)(in_ECX + 0x6c + iVar10 * 4);
        if ((fVar1 <= 0.66666) || (1 < *(int *)(in_ECX + 0x14))) {
          if ((0.33333 < fVar1) && (*(int *)(in_ECX + 0x14) < 1)) {
            *(undefined4 *)(in_ECX + 0x14) = 1;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0x14) = 2;
        }
        *(float *)(in_ECX + 0x7c + iVar10 * 4) = fVar1;
        fVar1 = (float)*(int *)(in_ECX + 0x4c + iVar10 * 4);
        if (*(int *)(in_ECX + 0x4c + iVar10 * 4) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        iVar14 = iVar10 * 4;
        iVar10 = iVar10 + 1;
        *(float *)(in_ECX + 0x58 + iVar10 * 4) = *(float *)(in_ECX + 0x5c + iVar14) / fVar1;
      } while (iVar10 < 4);
    }
    if (*(int *)(in_ECX + 8) != 0) {
      *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x18);
    }
    return;
  }
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(int *)(in_ECX + 0x20) = DAT_00b7cb84;
  return;
}

