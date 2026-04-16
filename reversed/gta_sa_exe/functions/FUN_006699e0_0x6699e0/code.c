/*
 * Decompiled function
 * Entry address: 0x6699e0
 * Signature: undefined FUN_006699e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: float * | float
 */

void FUN_006699e0(void)

{
  float *pfVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  
  **(undefined4 **)(in_ECX + 0x30) = 0;
  iVar5 = **(int **)(in_ECX + 0x2c);
  iVar10 = 0;
  if (3 < iVar5) {
    iVar9 = 3;
    do {
      uVar6 = *(uint *)(*(int *)(in_ECX + 0x2c) + -8 + iVar9 * 4);
      if (*(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4) != 0) {
        iVar8 = (uVar6 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4);
        sVar3 = *(short *)(iVar8 + 10);
        sVar4 = *(short *)(iVar8 + 0xc);
        piVar7 = *(int **)(in_ECX + 0x30);
        if (*piVar7 < 8) {
          pfVar1 = (float *)(piVar7 + *piVar7 * 3 + 1);
          *pfVar1 = (float)(int)*(short *)(iVar8 + 8) * 0.125;
          pfVar1[1] = (float)(int)sVar3 * 0.125;
          pfVar1[2] = (float)(int)sVar4 * 0.125;
          *piVar7 = *piVar7 + 1;
        }
      }
      uVar6 = *(uint *)(*(int *)(in_ECX + 0x2c) + -4 + iVar9 * 4);
      if (*(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4) != 0) {
        iVar8 = (uVar6 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4);
        sVar3 = *(short *)(iVar8 + 10);
        sVar4 = *(short *)(iVar8 + 0xc);
        piVar7 = *(int **)(in_ECX + 0x30);
        if (*piVar7 < 8) {
          pfVar1 = (float *)(piVar7 + *piVar7 * 3 + 1);
          *pfVar1 = (float)(int)*(short *)(iVar8 + 8) * 0.125;
          pfVar1[1] = (float)(int)sVar3 * 0.125;
          pfVar1[2] = (float)(int)sVar4 * 0.125;
          *piVar7 = *piVar7 + 1;
        }
      }
      uVar6 = *(uint *)(*(int *)(in_ECX + 0x2c) + iVar9 * 4);
      if (*(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4) != 0) {
        iVar8 = (uVar6 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4);
        sVar3 = *(short *)(iVar8 + 10);
        sVar4 = *(short *)(iVar8 + 0xc);
        piVar7 = *(int **)(in_ECX + 0x30);
        if (*piVar7 < 8) {
          pfVar1 = (float *)(piVar7 + *piVar7 * 3 + 1);
          *pfVar1 = (float)(int)*(short *)(iVar8 + 8) * 0.125;
          pfVar1[1] = (float)(int)sVar3 * 0.125;
          pfVar1[2] = (float)(int)sVar4 * 0.125;
          *piVar7 = *piVar7 + 1;
        }
      }
      uVar6 = *(uint *)(*(int *)(in_ECX + 0x2c) + 4 + iVar9 * 4);
      if (*(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4) != 0) {
        iVar8 = (uVar6 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4);
        sVar3 = *(short *)(iVar8 + 10);
        sVar4 = *(short *)(iVar8 + 0xc);
        piVar7 = *(int **)(in_ECX + 0x30);
        if (*piVar7 < 8) {
          pfVar1 = (float *)(piVar7 + *piVar7 * 3 + 1);
          *pfVar1 = (float)(int)*(short *)(iVar8 + 8) * 0.125;
          pfVar1[1] = (float)(int)sVar3 * 0.125;
          pfVar1[2] = (float)(int)sVar4 * 0.125;
          *piVar7 = *piVar7 + 1;
        }
      }
      iVar9 = iVar9 + 4;
      iVar10 = iVar10 + 4;
    } while (iVar9 < iVar5);
  }
  for (; iVar10 < iVar5; iVar10 = iVar10 + 1) {
    uVar6 = *(uint *)(*(int *)(in_ECX + 0x2c) + 4 + iVar10 * 4);
    if (*(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4) != 0) {
      iVar9 = (uVar6 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + (uVar6 & 0xffff) * 4);
      sVar3 = *(short *)(iVar9 + 10);
      sVar4 = *(short *)(iVar9 + 0xc);
      piVar7 = *(int **)(in_ECX + 0x30);
      if (*piVar7 < 8) {
        pfVar1 = (float *)(piVar7 + *piVar7 * 3 + 1);
        *pfVar1 = (float)(int)*(short *)(iVar9 + 8) * 0.125;
        pfVar1[1] = (float)(int)sVar3 * 0.125;
        pfVar1[2] = (float)(int)sVar4 * 0.125;
        *piVar7 = *piVar7 + 1;
      }
    }
  }
  piVar7 = *(int **)(in_ECX + 0x30);
  iVar5 = *piVar7;
  if (iVar5 < 8) {
    piVar2 = piVar7 + iVar5 * 3 + 1;
    *piVar2 = *(int *)(in_ECX + 0xc);
    piVar2[1] = *(int *)(in_ECX + 0x10);
    piVar2[2] = *(int *)(in_ECX + 0x14);
    *piVar7 = *piVar7 + 1;
  }
  *(uint *)(in_ECX + 0x4c) =
       *(uint *)(in_ECX + 0x4c) ^ ((uint)(iVar5 < 8) << 1 ^ *(uint *)(in_ECX + 0x4c)) & 2;
  return;
}

