/*
 * Decompiled function
 * Entry address: 0x148fb87
 * Signature: undefined __ValidateEH3RN(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011118, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011028, 4) | (global)
 * CALLEE: ? @ (unique, 0x1000013c, 4) | (global)
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint * | uint
 * TYPE: byte | byte
 * TYPE: undefined * | undefined
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2003 Release */

undefined4 __ValidateEH3RN(void *param_1)

{
  uint *puVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  code *pcVar5;
  void *pvVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_24 [4];
  short *psStack_20;
  byte bStack_10;
  int iStack_c;
  void *pvStack_8;
  
  pvVar6 = param_1;
  pcVar5 = _DAT_10011028;
  puVar10 = *(uint **)((int)param_1 + 8);
  if ((((uint)puVar10 & 3) != 0) ||
     ((pvStack_8 = StackLimit, StackLimit <= puVar10 && (puVar10 < StackBase)))) {
    return 0;
  }
  puVar1 = (uint *)((int)param_1 + 0xc);
  if (*puVar1 == 0xffffffff) {
    return 1;
  }
  uVar12 = 0;
  param_1 = (void *)0x0;
  puVar7 = puVar10;
  do {
    if ((*puVar7 != 0xffffffff) && (uVar12 <= *puVar7)) {
      return 0;
    }
    if (puVar7[1] != 0) {
      param_1 = (void *)((int)param_1 + 1);
    }
    uVar12 = uVar12 + 1;
    puVar7 = puVar7 + 3;
  } while (uVar12 <= *puVar1);
  if ((param_1 != (void *)0x0) &&
     ((pvVar3 = *(void **)((int)pvVar6 + -8), pvVar3 < StackLimit || (pvVar6 <= pvVar3)))) {
    return 0;
  }
  uVar12 = (uint)puVar10 & 0xfffff000;
  iVar14 = 0;
  if (0 < _DAT_100149e0) {
    do {
      if (*(uint *)(&DAT_100149e8 + iVar14 * 4) == uVar12) {
        if (iVar14 < 1) {
          return 1;
        }
        iVar9 = (*_DAT_10011028)(0x10014a28,1);
        if (iVar9 != 0) {
          return 1;
        }
        if (*(uint *)(&DAT_100149e8 + iVar14 * 4) == uVar12) goto LAB_0148fd82;
        iVar14 = _DAT_100149e0 + -1;
        if (iVar14 < 0) goto LAB_0148fd70;
        goto LAB_0148fd60;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < _DAT_100149e0);
  }
  iVar14 = (*_DAT_10011118)(puVar10,auStack_24,0x1c);
  if (iVar14 == 0) {
    return 0xffffffff;
  }
  if (iStack_c != 0x1000000) {
    return 0xffffffff;
  }
  if ((bStack_10 & 0xcc) != 0) {
    if (((*psStack_20 != 0x5a4d) ||
        (piVar8 = (int *)(*(int *)(psStack_20 + 0x1e) + (int)psStack_20), *piVar8 != 0x4550)) ||
       ((short)piVar8[6] != 0x10b)) {
      return 0xffffffff;
    }
    uVar11 = (uint)*(ushort *)(piVar8 + 5);
    if (*(short *)((int)piVar8 + 6) == 0) {
      return 0xffffffff;
    }
    uVar4 = *(uint *)((int)piVar8 + uVar11 + 0x24);
    if (((uVar4 <= (uint)((int)puVar10 - (int)psStack_20)) &&
        ((uint)((int)puVar10 - (int)psStack_20) < *(int *)((int)piVar8 + uVar11 + 0x20) + uVar4)) &&
       ((*(byte *)((int)piVar8 + uVar11 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  iVar9 = (*_DAT_10011028)(0x10014a28,1);
  iVar14 = _DAT_100149e0;
  if (iVar9 != 0) {
    return 1;
  }
  iVar9 = _DAT_100149e0;
  if (0 < _DAT_100149e0) {
    puVar10 = (uint *)(_DAT_100149e0 * 4 + 0x100149e4);
    do {
      if (*puVar10 == uVar12) break;
      iVar9 = iVar9 + -1;
      puVar10 = puVar10 + -1;
    } while (0 < iVar9);
  }
  if (iVar9 == 0) {
    iVar9 = 0xf;
    if (_DAT_100149e0 < 0x10) {
      iVar9 = _DAT_100149e0;
    }
    iVar13 = 0;
    if (-1 < iVar9) {
      do {
        iVar2 = iVar13 * 4;
        uVar11 = *(uint *)(&DAT_100149e8 + iVar2);
        iVar13 = iVar13 + 1;
        *(uint *)(&DAT_100149e8 + iVar2) = uVar12;
        uVar12 = uVar11;
      } while (iVar13 <= iVar9);
    }
    if (iVar14 < 0x10) {
      _DAT_100149e0 = iVar14 + 1;
    }
  }
  (*_DAT_10011028)(0x10014a28,0);
  return 1;
  while (iVar14 = iVar14 + -1, -1 < iVar14) {
LAB_0148fd60:
    if (*(uint *)(&DAT_100149e8 + iVar14 * 4) == uVar12) break;
  }
  if (iVar14 < 0) {
LAB_0148fd70:
    if (_DAT_100149e0 < 0x10) {
      _DAT_100149e0 = _DAT_100149e0 + 1;
    }
    iVar14 = _DAT_100149e0 + -1;
  }
  else if (iVar14 == 0) goto LAB_0148fd9a;
LAB_0148fd82:
  iVar9 = 0;
  if (-1 < iVar14) {
    do {
      iVar13 = iVar9 * 4;
      uVar11 = *(uint *)(&DAT_100149e8 + iVar13);
      iVar9 = iVar9 + 1;
      *(uint *)(&DAT_100149e8 + iVar13) = uVar12;
      uVar12 = uVar11;
    } while (iVar9 <= iVar14);
  }
LAB_0148fd9a:
  (*pcVar5)(0x10014a28,0);
  return 1;
}

