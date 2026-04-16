/*
 * Decompiled function
 * Entry address: 0x146e16d
 * Signature: undefined __ValidateEH3RN(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x1272c, 4) | (global)
 * CALLEE: ? @ (const, 0x41c4f6e0, 4) | (global)
 * TYPE: short * | short
 * TYPE: uint * | uint
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2003 Release */

undefined4 __ValidateEH3RN(void *param_1)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_24 [4];
  short *psStack_20;
  byte bStack_10;
  int iStack_c;
  void *pvStack_8;
  
  pvVar4 = param_1;
  puVar8 = *(uint **)((int)param_1 + 8);
  if ((((uint)puVar8 & 3) != 0) ||
     ((pvStack_8 = StackLimit, StackLimit <= puVar8 && (puVar8 < StackBase)))) {
    return 0;
  }
  puVar1 = (uint *)((int)param_1 + 0xc);
  if (*puVar1 == 0xffffffff) {
    return 1;
  }
  uVar10 = 0;
  param_1 = (void *)0x0;
  puVar5 = puVar8;
  do {
    if ((*puVar5 != 0xffffffff) && (uVar10 <= *puVar5)) {
      return 0;
    }
    if (puVar5[1] != 0) {
      param_1 = (void *)((int)param_1 + 1);
    }
    uVar10 = uVar10 + 1;
    puVar5 = puVar5 + 3;
  } while (uVar10 <= *puVar1);
  if ((param_1 != (void *)0x0) &&
     ((pvVar2 = *(void **)((int)pvVar4 + -8), pvVar2 < StackLimit || (pvVar4 <= pvVar2)))) {
    return 0;
  }
  uVar10 = (uint)puVar8 & 0xfffff000;
  iVar12 = 0;
  if (0 < DAT_00427870) {
    do {
      if ((&DAT_00427878)[iVar12] == uVar10) {
        if (iVar12 < 1) {
          return 1;
        }
        iVar7 = (*(code *)0x41c4f6e0)(&DAT_004278b8,1);
        if (iVar7 != 0) {
          return 1;
        }
        if ((&DAT_00427878)[iVar12] == uVar10) goto LAB_0146e368;
        iVar12 = DAT_00427870 + -1;
        if (iVar12 < 0) goto LAB_0146e356;
        goto LAB_0146e346;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < DAT_00427870);
  }
  iVar12 = (*(code *)0x1272c)(puVar8,auStack_24,0x1c);
  if (iVar12 == 0) {
    return 0xffffffff;
  }
  if (iStack_c != 0x1000000) {
    return 0xffffffff;
  }
  if ((bStack_10 & 0xcc) != 0) {
    if (((*psStack_20 != 0x5a4d) ||
        (piVar6 = (int *)(*(int *)(psStack_20 + 0x1e) + (int)psStack_20), *piVar6 != 0x4550)) ||
       ((short)piVar6[6] != 0x10b)) {
      return 0xffffffff;
    }
    uVar9 = (uint)*(ushort *)(piVar6 + 5);
    if (*(short *)((int)piVar6 + 6) == 0) {
      return 0xffffffff;
    }
    uVar3 = *(uint *)((int)piVar6 + uVar9 + 0x24);
    if (((uVar3 <= (uint)((int)puVar8 - (int)psStack_20)) &&
        ((uint)((int)puVar8 - (int)psStack_20) < *(int *)((int)piVar6 + uVar9 + 0x20) + uVar3)) &&
       ((*(byte *)((int)piVar6 + uVar9 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  iVar7 = (*(code *)0x41c4f6e0)(&DAT_004278b8,1);
  iVar12 = DAT_00427870;
  if (iVar7 != 0) {
    return 1;
  }
  iVar7 = DAT_00427870;
  if (0 < DAT_00427870) {
    puVar8 = (uint *)(&UNK_00427874 + DAT_00427870 * 4);
    do {
      if (*puVar8 == uVar10) break;
      iVar7 = iVar7 + -1;
      puVar8 = puVar8 + -1;
    } while (0 < iVar7);
  }
  if (iVar7 == 0) {
    iVar7 = 0xf;
    if (DAT_00427870 < 0x10) {
      iVar7 = DAT_00427870;
    }
    iVar11 = 0;
    if (-1 < iVar7) {
      do {
        puVar8 = &DAT_00427878 + iVar11;
        uVar9 = *puVar8;
        iVar11 = iVar11 + 1;
        *puVar8 = uVar10;
        uVar10 = uVar9;
      } while (iVar11 <= iVar7);
    }
    if (iVar12 < 0x10) {
      DAT_00427870 = iVar12 + 1;
    }
  }
  (*(code *)0x41c4f6e0)(&DAT_004278b8,0);
  return 1;
  while (iVar12 = iVar12 + -1, -1 < iVar12) {
LAB_0146e346:
    if ((&DAT_00427878)[iVar12] == uVar10) break;
  }
  if (iVar12 < 0) {
LAB_0146e356:
    if (DAT_00427870 < 0x10) {
      DAT_00427870 = DAT_00427870 + 1;
    }
    iVar12 = DAT_00427870 + -1;
  }
  else if (iVar12 == 0) goto LAB_0146e380;
LAB_0146e368:
  iVar7 = 0;
  if (-1 < iVar12) {
    do {
      puVar8 = &DAT_00427878 + iVar7;
      uVar9 = *puVar8;
      iVar7 = iVar7 + 1;
      *puVar8 = uVar10;
      uVar10 = uVar9;
    } while (iVar7 <= iVar12);
  }
LAB_0146e380:
  (*(code *)0x41c4f6e0)(&DAT_004278b8,0);
  return 1;
}

