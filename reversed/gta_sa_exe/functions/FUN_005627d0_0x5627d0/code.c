/*
 * Decompiled function
 * Entry address: 0x5627d0
 * Signature: undefined FUN_005627d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int[9] | int[9
 */

uint FUN_005627d0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int aiStack_78 [9];
  float afStack_54 [11];
  int aiStack_28 [10];
  
  iVar4 = *(int *)(in_ECX + 500);
  if (iVar4 != 0) {
    aiStack_78[0] = iVar4;
  }
  uVar7 = (uint)(iVar4 != 0);
  if (*(int *)(in_ECX + 0x1f8) != 0) {
    aiStack_78[uVar7] = *(int *)(in_ECX + 0x1f8);
    uVar7 = uVar7 + 1;
  }
  if (*(int *)(in_ECX + 0x1fc) != 0) {
    aiStack_78[uVar7] = *(int *)(in_ECX + 0x1fc);
    uVar7 = uVar7 + 1;
  }
  if (*(int *)(in_ECX + 0x200) != 0) {
    aiStack_78[uVar7] = *(int *)(in_ECX + 0x200);
    uVar7 = uVar7 + 1;
  }
  if (*(int *)(in_ECX + 0x204) != 0) {
    aiStack_78[uVar7] = *(int *)(in_ECX + 0x204);
    uVar7 = uVar7 + 1;
  }
  if (*(int *)(in_ECX + 0x208) != 0) {
    aiStack_78[uVar7] = *(int *)(in_ECX + 0x208);
    uVar7 = uVar7 + 1;
  }
  if (*(int *)(in_ECX + 0x20c) != 0) {
    aiStack_78[uVar7] = *(int *)(in_ECX + 0x20c);
    uVar7 = uVar7 + 1;
  }
  if (*(int *)(in_ECX + 0x210) != 0) {
    aiStack_78[uVar7] = *(int *)(in_ECX + 0x210);
    uVar7 = uVar7 + 1;
  }
  if (*(int *)(in_ECX + 0x214) != 0) {
    aiStack_78[uVar7] = *(int *)(in_ECX + 0x214);
    uVar7 = uVar7 + 1;
  }
  if (*(int *)(in_ECX + 0x218) != 0) {
    aiStack_78[uVar7] = *(int *)(in_ECX + 0x218);
    uVar7 = uVar7 + 1;
  }
  pfVar3 = afStack_54;
  for (iVar4 = 10; pfVar3 = pfVar3 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar3 = 3.4028235e+38;
  }
  piVar9 = aiStack_28;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  iVar4 = FUN_0056e210(0xffffffff);
  if (*(int *)(iVar4 + 0x14) == 0) {
    pfVar3 = (float *)(iVar4 + 4);
  }
  else {
    pfVar3 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
  }
  iVar4 = 0;
  if (3 < uVar7) {
    iVar10 = 3;
    do {
      iVar5 = *(int *)(aiStack_78[iVar4] + 0x14);
      if (iVar5 == 0) {
        pfVar6 = (float *)(aiStack_78[iVar4] + 4);
      }
      else {
        pfVar6 = (float *)(iVar5 + 0x30);
      }
      iVar5 = *(int *)(aiStack_78[iVar4 + 1] + 0x14);
      afStack_54[iVar4 + 1] =
           (pfVar3[1] - pfVar6[1]) * (pfVar3[1] - pfVar6[1]) +
           (*pfVar3 - *pfVar6) * (*pfVar3 - *pfVar6) +
           (pfVar3[2] - pfVar6[2]) * (pfVar3[2] - pfVar6[2]);
      if (iVar5 == 0) {
        pfVar6 = (float *)(aiStack_78[iVar4 + 1] + 4);
      }
      else {
        pfVar6 = (float *)(iVar5 + 0x30);
      }
      iVar5 = *(int *)(aiStack_78[iVar4 + 2] + 0x14);
      afStack_54[iVar4 + 2] =
           (pfVar3[1] - pfVar6[1]) * (pfVar3[1] - pfVar6[1]) +
           (*pfVar3 - *pfVar6) * (*pfVar3 - *pfVar6) +
           (pfVar3[2] - pfVar6[2]) * (pfVar3[2] - pfVar6[2]);
      if (iVar5 == 0) {
        pfVar6 = (float *)(aiStack_78[iVar4 + 2] + 4);
      }
      else {
        pfVar6 = (float *)(iVar5 + 0x30);
      }
      iVar5 = *(int *)(aiStack_78[iVar4 + 3] + 0x14);
      afStack_54[iVar4 + 3] =
           (pfVar3[1] - pfVar6[1]) * (pfVar3[1] - pfVar6[1]) +
           (*pfVar3 - *pfVar6) * (*pfVar3 - *pfVar6) +
           (pfVar3[2] - pfVar6[2]) * (pfVar3[2] - pfVar6[2]);
      if (iVar5 == 0) {
        pfVar6 = (float *)(aiStack_78[iVar4 + 3] + 4);
      }
      else {
        pfVar6 = (float *)(iVar5 + 0x30);
      }
      iVar10 = iVar10 + 4;
      iVar4 = iVar4 + 4;
      afStack_54[iVar4] =
           (pfVar3[1] - pfVar6[1]) * (pfVar3[1] - pfVar6[1]) +
           (*pfVar3 - *pfVar6) * (*pfVar3 - *pfVar6) +
           (pfVar3[2] - pfVar6[2]) * (pfVar3[2] - pfVar6[2]);
    } while (iVar10 < (int)uVar7);
  }
  while (iVar4 < (int)uVar7) {
    iVar10 = *(int *)(aiStack_78[iVar4] + 0x14);
    if (iVar10 == 0) {
      pfVar6 = (float *)(aiStack_78[iVar4] + 4);
    }
    else {
      pfVar6 = (float *)(iVar10 + 0x30);
    }
    iVar4 = iVar4 + 1;
    afStack_54[iVar4] =
         (pfVar3[1] - pfVar6[1]) * (pfVar3[1] - pfVar6[1]) +
         (*pfVar3 - *pfVar6) * (*pfVar3 - *pfVar6) +
         (pfVar3[2] - pfVar6[2]) * (pfVar3[2] - pfVar6[2]);
  }
  iVar4 = 0;
  if (0 < param_2) {
    do {
      fVar1 = 3.4028235e+38;
      iVar10 = -1;
      iVar5 = 0;
      if (3 < uVar7) {
        iVar8 = 3;
        do {
          if (afStack_54[iVar5 + 1] < fVar1) {
            fVar1 = afStack_54[iVar5 + 1];
            iVar10 = iVar5;
          }
          if (afStack_54[iVar5 + 2] < fVar1) {
            iVar10 = iVar8 + -2;
            fVar1 = afStack_54[iVar5 + 2];
          }
          if (afStack_54[iVar5 + 3] < fVar1) {
            iVar10 = iVar8 + -1;
            fVar1 = afStack_54[iVar5 + 3];
          }
          fVar2 = afStack_54[iVar5 + 4];
          pfVar3 = (float *)CONCAT22((short)((uint)pfVar3 >> 0x10),
                                     (ushort)(fVar1 < fVar2) << 8 |
                                     (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                     (ushort)(fVar1 == fVar2) << 0xe);
          if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) {
            fVar1 = afStack_54[iVar5 + 4];
            iVar10 = iVar8;
          }
          iVar8 = iVar8 + 4;
          iVar5 = iVar5 + 4;
        } while (iVar8 < (int)uVar7);
      }
      for (; iVar5 < (int)uVar7; iVar5 = iVar5 + 1) {
        fVar2 = afStack_54[iVar5 + 1];
        pfVar3 = (float *)CONCAT22((short)((uint)pfVar3 >> 0x10),
                                   (ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) {
          fVar1 = afStack_54[iVar5 + 1];
          iVar10 = iVar5;
        }
      }
      if (iVar10 != -1) {
        pfVar3 = (float *)aiStack_78[iVar10];
        aiStack_28[iVar4] = (int)pfVar3;
        aiStack_78[iVar10] = 0;
        afStack_54[iVar10 + 1] = 3.4028235e+38;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  uVar7 = (uint)pfVar3 & 0xffffff00;
  iVar4 = 0;
  if (0 < param_2) {
    while (aiStack_28[iVar4] != param_1) {
      iVar4 = iVar4 + 1;
      if (param_2 <= iVar4) {
        return uVar7;
      }
    }
    uVar7 = CONCAT31((int3)((uint)pfVar3 >> 8),1);
  }
  return uVar7;
}

