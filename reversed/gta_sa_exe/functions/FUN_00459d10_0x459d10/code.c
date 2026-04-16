/*
 * Decompiled function
 * Entry address: 0x459d10
 * Signature: undefined FUN_00459d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00459a30 @ 0x459a30 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_00459d10(int param_1,float param_2)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  
  iVar7 = 0;
  do {
    if (((&DAT_0097d6f0)[iVar7] != '\0') && ((&DAT_0097d840)[iVar7] == param_1)) break;
    if (((&DAT_0097d6f1)[iVar7] != '\0') && ((&DAT_0097d844)[iVar7] == param_1)) {
      iVar7 = iVar7 + 1;
      break;
    }
    if (((&DAT_0097d6f2)[iVar7] != '\0') && ((&DAT_0097d848)[iVar7] == param_1)) {
      iVar7 = iVar7 + 2;
      break;
    }
    if (((&DAT_0097d6f3)[iVar7] != '\0') && ((&DAT_0097d84c)[iVar7] == param_1)) {
      iVar7 = iVar7 + 3;
      break;
    }
    if (((&DAT_0097d6f4)[iVar7] != '\0') && ((&DAT_0097d850)[iVar7] == param_1)) {
      iVar7 = iVar7 + 4;
      break;
    }
    if (((&DAT_0097d6f5)[iVar7] != '\0') && ((&DAT_0097d854)[iVar7] == param_1)) {
      iVar7 = iVar7 + 5;
      break;
    }
    if (((&DAT_0097d6f6)[iVar7] != '\0') && ((&DAT_0097d858)[iVar7] == param_1)) {
      iVar7 = iVar7 + 6;
      break;
    }
    if (((&DAT_0097d6f7)[iVar7] != '\0') && ((&DAT_0097d85c)[iVar7] == param_1)) {
      iVar7 = iVar7 + 7;
      break;
    }
    iVar7 = iVar7 + 8;
  } while (iVar7 < 0x10);
  iVar3 = (&DAT_0097d800)[iVar7];
  puVar1 = &DAT_0097d7c0 + iVar7;
  piVar8 = (int *)((&DAT_0097d7c0)[iVar7] + iVar3);
  do {
    while (uVar4 = *puVar1, 0.0 < param_2) {
      if ((&DAT_0097d780)[iVar7] - 0x20 <= uVar4) goto LAB_00459ea2;
      *puVar1 = uVar4 + 0x20;
      fVar6 = *(float *)(iVar3 + 0x18 + uVar4) - *(float *)(uVar4 + 0x38 + iVar3);
      piVar8 = (int *)(uVar4 + 0x20 + iVar3);
      fVar5 = *(float *)(iVar3 + 0x14 + uVar4) - (float)piVar8[5];
      param_2 = param_2 - SQRT(fVar6 * fVar6 + fVar5 * fVar5);
      if (param_2 < 0.0 != (param_2 == 0.0)) goto LAB_00459ea2;
    }
    if (uVar4 < 0x21) break;
    *puVar1 = uVar4 - 0x20;
    fVar6 = *(float *)(iVar3 + 0x18 + uVar4) - *(float *)((uVar4 - 8) + iVar3);
    piVar8 = (int *)((uVar4 - 0x20) + iVar3);
    fVar5 = *(float *)(iVar3 + 0x14 + uVar4) - (float)piVar8[5];
    param_2 = SQRT(fVar6 * fVar6 + fVar5 * fVar5) + param_2;
  } while (param_2 < 0.0);
LAB_00459ea2:
  fVar5 = (float)*piVar8;
  if (*piVar8 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  cVar2 = (&DAT_0097d6c0)[iVar7];
  (&DAT_0097d740)[iVar7] = fVar5;
  if (cVar2 != '\0') {
    FUN_00459a30((&DAT_0097d840)[iVar7],*puVar1 + iVar3,0);
    (**(code **)(*(int *)(&DAT_0097d840)[iVar7] + 0x5c))(0);
  }
  return;
}

