/*
 * Decompiled function
 * Entry address: 0x115e74d
 * Signature: undefined ___sbh_free_block(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557762, 4) | (global)
 * CALLEE: ? @ (unique, 0x100001c2, 4) | (global)
 * CALLEE: ? @ (ram, 0x15577b6, 4) | (global)
 * CALLEE: _memmove @ 0x115be10 | (global)
 * TYPE: uint * | uint
 * TYPE: byte | byte
 * TYPE: undefined * | undefined
 * TYPE: char * | char
 * TYPE: int * | int
 */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 2003 Release */

void ___sbh_free_block(uint *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  byte bVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uStack_8;
  
  uVar6 = param_1[4];
  puVar13 = (uint *)(param_2 + -4);
  uVar15 = param_2 - param_1[3] >> 0xf;
  piVar4 = (int *)(uVar15 * 0x204 + 0x144 + uVar6);
  uStack_8 = *puVar13 - 1;
  if ((uStack_8 & 1) == 0) {
    puVar11 = (uint *)(uStack_8 + (int)puVar13);
    uVar14 = *puVar11;
    uVar7 = *(uint *)(param_2 + -8);
    if ((uVar14 & 1) == 0) {
      uVar10 = ((int)uVar14 >> 4) - 1;
      if (0x3f < uVar10) {
        uVar10 = 0x3f;
      }
      if (puVar11[1] == puVar11[2]) {
        if (uVar10 < 0x20) {
          pcVar2 = (char *)(uVar10 + 4 + uVar6);
          uVar10 = ~(0x80000000U >> ((byte)uVar10 & 0x1f));
          puVar12 = (uint *)(uVar6 + 0x44 + uVar15 * 4);
          *puVar12 = *puVar12 & uVar10;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            *param_1 = *param_1 & uVar10;
          }
        }
        else {
          pcVar2 = (char *)(uVar10 + 4 + uVar6);
          uVar10 = ~(0x80000000U >> ((byte)uVar10 - 0x20 & 0x1f));
          puVar12 = (uint *)(uVar6 + 0xc4 + uVar15 * 4);
          *puVar12 = *puVar12 & uVar10;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            param_1[1] = param_1[1] & uVar10;
          }
        }
      }
      uStack_8 = uStack_8 + uVar14;
      *(uint *)(puVar11[2] + 4) = puVar11[1];
      *(uint *)(puVar11[1] + 8) = puVar11[2];
    }
    puVar11 = (uint *)(((int)uStack_8 >> 4) + -1);
    if ((uint *)0x3f < puVar11) {
      puVar11 = (uint *)0x3f;
    }
    puVar12 = param_1;
    if ((uVar7 & 1) == 0) {
      puVar13 = (uint *)((int)puVar13 - uVar7);
      puVar12 = (uint *)(((int)uVar7 >> 4) + -1);
      if ((uint *)0x3f < puVar12) {
        puVar12 = (uint *)0x3f;
      }
      uStack_8 = uStack_8 + uVar7;
      puVar11 = (uint *)(((int)uStack_8 >> 4) + -1);
      if ((uint *)0x3f < puVar11) {
        puVar11 = (uint *)0x3f;
      }
      if (puVar12 != puVar11) {
        if (puVar13[1] == puVar13[2]) {
          if (puVar12 < (uint *)0x20) {
            uVar14 = ~(0x80000000U >> ((byte)puVar12 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0x44 + uVar15 * 4);
            *puVar3 = *puVar3 & uVar14;
            pcVar2 = (char *)((int)puVar12 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              *param_1 = *param_1 & uVar14;
            }
          }
          else {
            uVar14 = ~(0x80000000U >> ((byte)puVar12 - 0x20 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0xc4 + uVar15 * 4);
            *puVar3 = *puVar3 & uVar14;
            pcVar2 = (char *)((int)puVar12 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              param_1[1] = param_1[1] & uVar14;
            }
          }
        }
        *(uint *)(puVar13[2] + 4) = puVar13[1];
        *(uint *)(puVar13[1] + 8) = puVar13[2];
      }
    }
    if (((uVar7 & 1) != 0) || (puVar12 != puVar11)) {
      piVar1 = piVar4 + (int)puVar11 * 2;
      uVar14 = piVar1[1];
      puVar13[2] = (uint)piVar1;
      puVar13[1] = uVar14;
      piVar1[1] = (int)puVar13;
      *(uint **)(puVar13[1] + 8) = puVar13;
      if (puVar13[1] == puVar13[2]) {
        cVar5 = *(char *)((int)puVar11 + uVar6 + 4);
        *(char *)((int)puVar11 + uVar6 + 4) = cVar5 + '\x01';
        bVar9 = (byte)puVar11;
        if (puVar11 < (uint *)0x20) {
          if (cVar5 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar9 & 0x1f);
          }
          puVar11 = (uint *)(uVar6 + 0x44 + uVar15 * 4);
          *puVar11 = *puVar11 | 0x80000000U >> (bVar9 & 0x1f);
        }
        else {
          if (cVar5 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar9 - 0x20 & 0x1f);
          }
          puVar11 = (uint *)(uVar6 + 0xc4 + uVar15 * 4);
          *puVar11 = *puVar11 | 0x80000000U >> (bVar9 - 0x20 & 0x1f);
        }
      }
    }
    *puVar13 = uStack_8;
    *(uint *)((uStack_8 - 4) + (int)puVar13) = uStack_8;
    *piVar4 = *piVar4 + -1;
    pcVar8 = DAT_01557762;
    if (*piVar4 == 0) {
      if (DAT_01424660 != (uint *)0x0) {
        (*DAT_01557762)(DAT_01424678 * 0x8000 + DAT_01424660[3],0x8000,0x4000);
        DAT_01424660[2] = DAT_01424660[2] | 0x80000000U >> ((byte)DAT_01424678 & 0x1f);
        *(undefined4 *)(DAT_01424660[4] + 0xc4 + DAT_01424678 * 4) = 0;
        *(char *)(DAT_01424660[4] + 0x43) = *(char *)(DAT_01424660[4] + 0x43) + -1;
        if (*(char *)(DAT_01424660[4] + 0x43) == '\0') {
          DAT_01424660[1] = DAT_01424660[1] & 0xfffffffe;
        }
        if (DAT_01424660[2] == 0xffffffff) {
          (*pcVar8)(DAT_01424660[3],0,0x8000);
          (*DAT_015577b6)(DAT_0142467c,0,DAT_01424660[4]);
          _memmove(DAT_01424660,DAT_01424660 + 5,
                   (DAT_01424664 * 0x14 - (int)DAT_01424660) + -0x14 + DAT_01424668);
          DAT_01424664 = DAT_01424664 + -1;
          if (DAT_01424660 < param_1) {
            param_1 = param_1 + -5;
          }
          DAT_01424670 = DAT_01424668;
        }
      }
      DAT_01424660 = param_1;
      DAT_01424678 = uVar15;
    }
  }
  return;
}

