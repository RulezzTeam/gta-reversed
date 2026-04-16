/*
 * Decompiled function
 * Entry address: 0x1162d07
 * Signature: undefined __ValidateEH3RN(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155761a, 4) | (global)
 * CALLEE: ? @ (ram, 0x15577d2, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000168, 4) | (global)
 * TYPE: short * | short
 * TYPE: uint * | uint
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined * | undefined
 */

/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2003 Release */

undefined4 __ValidateEH3RN(void *param_1)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  code *pcVar4;
  void *pvVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_24 [4];
  short *psStack_20;
  byte bStack_10;
  int iStack_c;
  void *pvStack_8;
  
  pvVar5 = param_1;
  pcVar4 = DAT_015577d2;
  puVar9 = *(uint **)((int)param_1 + 8);
  if ((((uint)puVar9 & 3) != 0) ||
     ((pvStack_8 = StackLimit, StackLimit <= puVar9 && (puVar9 < StackBase)))) {
    return 0;
  }
  puVar1 = (uint *)((int)param_1 + 0xc);
  if (*puVar1 == 0xffffffff) {
    return 1;
  }
  uVar11 = 0;
  param_1 = (void *)0x0;
  puVar6 = puVar9;
  do {
    if ((*puVar6 != 0xffffffff) && (uVar11 <= *puVar6)) {
      return 0;
    }
    if (puVar6[1] != 0) {
      param_1 = (void *)((int)param_1 + 1);
    }
    uVar11 = uVar11 + 1;
    puVar6 = puVar6 + 3;
  } while (uVar11 <= *puVar1);
  if ((param_1 != (void *)0x0) &&
     ((pvVar2 = *(void **)((int)pvVar5 + -8), pvVar2 < StackLimit || (pvVar5 <= pvVar2)))) {
    return 0;
  }
  uVar11 = (uint)puVar9 & 0xfffff000;
  iVar13 = 0;
  if (0 < DAT_014229c8) {
    do {
      if ((&DAT_014229d0)[iVar13] == uVar11) {
        if (iVar13 < 1) {
          return 1;
        }
        iVar8 = (*DAT_015577d2)(&DAT_01422a10,1);
        if (iVar8 != 0) {
          return 1;
        }
        if ((&DAT_014229d0)[iVar13] == uVar11) goto LAB_01162f02;
        iVar13 = DAT_014229c8 + -1;
        if (iVar13 < 0) goto LAB_01162ef0;
        goto LAB_01162ee0;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < DAT_014229c8);
  }
  iVar13 = (*DAT_0155761a)(puVar9,auStack_24,0x1c);
  if (iVar13 == 0) {
    return 0xffffffff;
  }
  if (iStack_c != 0x1000000) {
    return 0xffffffff;
  }
  if ((bStack_10 & 0xcc) != 0) {
    if (((*psStack_20 != 0x5a4d) ||
        (piVar7 = (int *)(*(int *)(psStack_20 + 0x1e) + (int)psStack_20), *piVar7 != 0x4550)) ||
       ((short)piVar7[6] != 0x10b)) {
      return 0xffffffff;
    }
    uVar10 = (uint)*(ushort *)(piVar7 + 5);
    if (*(short *)((int)piVar7 + 6) == 0) {
      return 0xffffffff;
    }
    uVar3 = *(uint *)((int)piVar7 + uVar10 + 0x24);
    if (((uVar3 <= (uint)((int)puVar9 - (int)psStack_20)) &&
        ((uint)((int)puVar9 - (int)psStack_20) < *(int *)((int)piVar7 + uVar10 + 0x20) + uVar3)) &&
       ((*(byte *)((int)piVar7 + uVar10 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  iVar8 = (*DAT_015577d2)(&DAT_01422a10,1);
  iVar13 = DAT_014229c8;
  if (iVar8 != 0) {
    return 1;
  }
  iVar8 = DAT_014229c8;
  if (0 < DAT_014229c8) {
    puVar9 = (uint *)(&DAT_014229cc + DAT_014229c8 * 4);
    do {
      if (*puVar9 == uVar11) break;
      iVar8 = iVar8 + -1;
      puVar9 = puVar9 + -1;
    } while (0 < iVar8);
  }
  if (iVar8 == 0) {
    iVar8 = 0xf;
    if (DAT_014229c8 < 0x10) {
      iVar8 = DAT_014229c8;
    }
    iVar12 = 0;
    if (-1 < iVar8) {
      do {
        puVar9 = &DAT_014229d0 + iVar12;
        uVar10 = *puVar9;
        iVar12 = iVar12 + 1;
        *puVar9 = uVar11;
        uVar11 = uVar10;
      } while (iVar12 <= iVar8);
    }
    if (iVar13 < 0x10) {
      DAT_014229c8 = iVar13 + 1;
    }
  }
  (*DAT_015577d2)(&DAT_01422a10,0);
  return 1;
  while (iVar13 = iVar13 + -1, -1 < iVar13) {
LAB_01162ee0:
    if ((&DAT_014229d0)[iVar13] == uVar11) break;
  }
  if (iVar13 < 0) {
LAB_01162ef0:
    if (DAT_014229c8 < 0x10) {
      DAT_014229c8 = DAT_014229c8 + 1;
    }
    iVar13 = DAT_014229c8 + -1;
  }
  else if (iVar13 == 0) goto LAB_01162f1a;
LAB_01162f02:
  iVar8 = 0;
  if (-1 < iVar13) {
    do {
      puVar9 = &DAT_014229d0 + iVar8;
      uVar10 = *puVar9;
      iVar8 = iVar8 + 1;
      *puVar9 = uVar11;
      uVar11 = uVar10;
    } while (iVar8 <= iVar13);
  }
LAB_01162f1a:
  (*pcVar4)(&DAT_01422a10,0);
  return 1;
}

