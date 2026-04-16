/*
 * Decompiled function
 * Entry address: 0x1490f79
 * Signature: undefined ___sbh_alloc_block(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___sbh_alloc_new_region @ 0x1490add | (global)
 * CALLEE: ___sbh_alloc_new_group @ 0x1490b94 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 2003 Release */

int * ___sbh_alloc_block(uint *param_1)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint uStack_c;
  int iStack_8;
  
  uVar8 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar9 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  puVar10 = _DAT_10015f48 + _DAT_10015f44 * 5;
  bVar7 = (byte)iVar9;
  param_1 = _DAT_10015f50;
  if (iVar9 < 0x20) {
    uVar15 = 0xffffffff >> (bVar7 & 0x1f);
    uStack_c = 0xffffffff;
  }
  else {
    uVar15 = 0;
    uStack_c = 0xffffffff >> (bVar7 - 0x20 & 0x1f);
  }
  for (; (param_1 < puVar10 && ((param_1[1] & uStack_c) == 0 && (*param_1 & uVar15) == 0));
      param_1 = param_1 + 5) {
  }
  puVar13 = _DAT_10015f48;
  if (param_1 == puVar10) {
    for (; (puVar13 < _DAT_10015f50 && ((puVar13[1] & uStack_c) == 0 && (*puVar13 & uVar15) == 0));
        puVar13 = puVar13 + 5) {
    }
    param_1 = puVar13;
    if (puVar13 == _DAT_10015f50) {
      for (; (puVar13 < puVar10 && (puVar13[2] == 0)); puVar13 = puVar13 + 5) {
      }
      puVar14 = _DAT_10015f48;
      param_1 = puVar13;
      if (puVar13 == puVar10) {
        for (; (puVar14 < _DAT_10015f50 && (puVar14[2] == 0)); puVar14 = puVar14 + 5) {
        }
        param_1 = puVar14;
        if ((puVar14 == _DAT_10015f50) &&
           (param_1 = (uint *)___sbh_alloc_new_region(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      uVar6 = ___sbh_alloc_new_group(param_1);
      *(undefined4 *)param_1[4] = uVar6;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar5 = (int *)param_1[4];
  iStack_8 = *piVar5;
  if ((iStack_8 == -1) ||
     ((piVar5[iStack_8 + 0x31] & uStack_c) == 0 && (piVar5[iStack_8 + 0x11] & uVar15) == 0)) {
    iStack_8 = 0;
    puVar10 = (uint *)(piVar5 + 0x11);
    if ((piVar5[0x31] & uStack_c) == 0 && (*puVar10 & uVar15) == 0) {
      do {
        puVar13 = puVar10 + 0x21;
        iStack_8 = iStack_8 + 1;
        puVar10 = puVar10 + 1;
      } while ((*puVar13 & uStack_c) == 0 && (*puVar10 & uVar15) == 0);
    }
  }
  piVar3 = piVar5 + iStack_8 * 0x81 + 0x51;
  iVar9 = 0;
  uVar15 = piVar5[iStack_8 + 0x11] & uVar15;
  if (uVar15 == 0) {
    uVar15 = piVar5[iStack_8 + 0x31] & uStack_c;
    iVar9 = 0x20;
  }
  for (; -1 < (int)uVar15; uVar15 = uVar15 << 1) {
    iVar9 = iVar9 + 1;
  }
  piVar12 = (int *)piVar3[iVar9 * 2 + 1];
  iVar11 = *piVar12 - uVar8;
  iVar16 = (iVar11 >> 4) + -1;
  if (0x3f < iVar16) {
    iVar16 = 0x3f;
  }
  _DAT_10015f50 = param_1;
  if (iVar16 != iVar9) {
    if (piVar12[1] == piVar12[2]) {
      if (iVar9 < 0x20) {
        pcVar2 = (char *)((int)piVar5 + iVar9 + 4);
        uVar15 = ~(0x80000000U >> ((byte)iVar9 & 0x1f));
        piVar5[iStack_8 + 0x11] = uVar15 & piVar5[iStack_8 + 0x11];
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          *param_1 = *param_1 & uVar15;
        }
      }
      else {
        pcVar2 = (char *)((int)piVar5 + iVar9 + 4);
        uVar15 = ~(0x80000000U >> ((byte)iVar9 - 0x20 & 0x1f));
        piVar5[iStack_8 + 0x31] = piVar5[iStack_8 + 0x31] & uVar15;
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          param_1[1] = param_1[1] & uVar15;
        }
      }
    }
    *(int *)(piVar12[2] + 4) = piVar12[1];
    *(int *)(piVar12[1] + 8) = piVar12[2];
    if (iVar11 == 0) goto LAB_01491232;
    piVar1 = piVar3 + iVar16 * 2;
    iVar9 = piVar1[1];
    piVar12[2] = (int)piVar1;
    piVar12[1] = iVar9;
    piVar1[1] = (int)piVar12;
    *(int **)(piVar12[1] + 8) = piVar12;
    if (piVar12[1] == piVar12[2]) {
      cVar4 = *(char *)(iVar16 + 4 + (int)piVar5);
      *(char *)(iVar16 + 4 + (int)piVar5) = cVar4 + '\x01';
      bVar7 = (byte)iVar16;
      if (iVar16 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar7 & 0x1f);
        }
        piVar5[iStack_8 + 0x11] = piVar5[iStack_8 + 0x11] | 0x80000000U >> (bVar7 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar7 - 0x20 & 0x1f);
        }
        piVar5[iStack_8 + 0x31] = piVar5[iStack_8 + 0x31] | 0x80000000U >> (bVar7 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar11 != 0) {
    *piVar12 = iVar11;
    *(int *)(iVar11 + -4 + (int)piVar12) = iVar11;
  }
LAB_01491232:
  piVar12 = (int *)((int)piVar12 + iVar11);
  *piVar12 = uVar8 + 1;
  *(uint *)((int)piVar12 + (uVar8 - 4)) = uVar8 + 1;
  iVar9 = *piVar3;
  *piVar3 = iVar9 + 1;
  if (((iVar9 == 0) && (param_1 == _DAT_10015f40)) && (iStack_8 == _DAT_10015f58)) {
    _DAT_10015f40 = (uint *)0x0;
  }
  *piVar5 = iStack_8;
  return piVar12 + 1;
}

