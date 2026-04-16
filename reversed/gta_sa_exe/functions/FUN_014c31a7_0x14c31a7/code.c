/*
 * Decompiled function
 * Entry address: 0x14c31a7
 * Signature: undefined FUN_014c31a7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c34b0 @ 0x14c34b0 | (global)
 * CALLEE: FUN_014c3561 @ 0x14c3561 | (global)
 * TYPE: char * | char
 * TYPE: int * | int
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_014c31a7(uint *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  
  puVar9 = _DAT_10009df0 + _DAT_10009dec * 5;
  uVar7 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar8 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar6 = (byte)iVar8;
  param_1 = _DAT_10009de4;
  if (iVar8 < 0x20) {
    uStack_10 = 0xffffffff >> (bVar6 & 0x1f);
    uStack_c = 0xffffffff;
  }
  else {
    uStack_c = 0xffffffff >> (bVar6 - 0x20 & 0x1f);
    uStack_10 = 0;
  }
  for (; (param_1 < puVar9 && ((param_1[1] & uStack_c) == 0 && (*param_1 & uStack_10) == 0));
      param_1 = param_1 + 5) {
  }
  puVar12 = _DAT_10009df0;
  if (param_1 == puVar9) {
    for (; (puVar12 < _DAT_10009de4 && ((puVar12[1] & uStack_c) == 0 && (*puVar12 & uStack_10) == 0)
           ); puVar12 = puVar12 + 5) {
    }
    param_1 = puVar12;
    if (puVar12 == _DAT_10009de4) {
      for (; (puVar12 < puVar9 && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
      }
      puVar13 = _DAT_10009df0;
      param_1 = puVar12;
      if (puVar12 == puVar9) {
        for (; (puVar13 < _DAT_10009de4 && (puVar13[2] == 0)); puVar13 = puVar13 + 5) {
        }
        param_1 = puVar13;
        if ((puVar13 == _DAT_10009de4) && (param_1 = (uint *)FUN_014c34b0(), param_1 == (uint *)0x0)
           ) {
          return (int *)0x0;
        }
      }
      uVar5 = FUN_014c3561(param_1);
      *(undefined4 *)param_1[4] = uVar5;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar4 = (int *)param_1[4];
  iStack_8 = *piVar4;
  if ((iStack_8 == -1) ||
     ((piVar4[iStack_8 + 0x31] & uStack_c) == 0 && (piVar4[iStack_8 + 0x11] & uStack_10) == 0)) {
    iStack_8 = 0;
    puVar9 = (uint *)(piVar4 + 0x11);
    if ((piVar4[0x31] & uStack_c) == 0 && (piVar4[0x11] & uStack_10) == 0) {
      do {
        puVar12 = puVar9 + 0x21;
        iStack_8 = iStack_8 + 1;
        puVar9 = puVar9 + 1;
      } while ((*puVar12 & uStack_c) == 0 && (uStack_10 & *puVar9) == 0);
    }
  }
  iVar8 = 0;
  piVar2 = piVar4 + iStack_8 * 0x81 + 0x51;
  uStack_10 = piVar4[iStack_8 + 0x11] & uStack_10;
  if (uStack_10 == 0) {
    uStack_10 = piVar4[iStack_8 + 0x31] & uStack_c;
    iVar8 = 0x20;
  }
  for (; -1 < (int)uStack_10; uStack_10 = uStack_10 << 1) {
    iVar8 = iVar8 + 1;
  }
  piVar11 = (int *)piVar2[iVar8 * 2 + 1];
  iVar10 = *piVar11 - uVar7;
  iVar15 = (iVar10 >> 4) + -1;
  if (0x3f < iVar15) {
    iVar15 = 0x3f;
  }
  _DAT_10009de4 = param_1;
  if (iVar15 != iVar8) {
    if (piVar11[1] == piVar11[2]) {
      if (iVar8 < 0x20) {
        pcVar1 = (char *)((int)piVar4 + iVar8 + 4);
        uVar14 = ~(0x80000000U >> ((byte)iVar8 & 0x1f));
        piVar4[iStack_8 + 0x11] = uVar14 & piVar4[iStack_8 + 0x11];
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar14;
        }
      }
      else {
        pcVar1 = (char *)((int)piVar4 + iVar8 + 4);
        uVar14 = ~(0x80000000U >> ((byte)iVar8 - 0x20 & 0x1f));
        piVar4[iStack_8 + 0x31] = piVar4[iStack_8 + 0x31] & uVar14;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar14;
        }
      }
    }
    *(int *)(piVar11[2] + 4) = piVar11[1];
    *(int *)(piVar11[1] + 8) = piVar11[2];
    if (iVar10 == 0) goto LAB_014c346d;
    piVar11[1] = piVar2[iVar15 * 2 + 1];
    piVar11[2] = (int)(piVar2 + iVar15 * 2);
    (piVar2 + iVar15 * 2)[1] = (int)piVar11;
    *(int **)(piVar11[1] + 8) = piVar11;
    if (piVar11[1] == piVar11[2]) {
      cVar3 = *(char *)(iVar15 + 4 + (int)piVar4);
      bVar6 = (byte)iVar15;
      if (iVar15 < 0x20) {
        *(char *)(iVar15 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar6 & 0x1f);
        }
        piVar4[iStack_8 + 0x11] = piVar4[iStack_8 + 0x11] | 0x80000000U >> (bVar6 & 0x1f);
      }
      else {
        *(char *)(iVar15 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar6 - 0x20 & 0x1f);
        }
        piVar4[iStack_8 + 0x31] = piVar4[iStack_8 + 0x31] | 0x80000000U >> (bVar6 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar10 != 0) {
    *piVar11 = iVar10;
    *(int *)(iVar10 + -4 + (int)piVar11) = iVar10;
  }
LAB_014c346d:
  piVar11 = (int *)((int)piVar11 + iVar10);
  *piVar11 = uVar7 + 1;
  *(uint *)((int)piVar11 + (uVar7 - 4)) = uVar7 + 1;
  iVar8 = *piVar2;
  *piVar2 = iVar8 + 1;
  if (((iVar8 == 0) && (param_1 == _DAT_10009de8)) && (iStack_8 == _DAT_10009de0)) {
    _DAT_10009de8 = (uint *)0x0;
  }
  *piVar4 = iStack_8;
  return piVar11 + 1;
}

