/*
 * Decompiled function
 * Entry address: 0x14c2e7e
 * Signature: undefined FUN_014c2e7e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1000600c, 4) | (global)
 * CALLEE: ? @ (unique, 0x100001bb, 4) | (global)
 * CALLEE: ? @ (ram, 0x10006090, 4) | (global)
 * CALLEE: FUN_014c45ac @ 0x14c45ac | (global)
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c2e7e(uint *param_1,int param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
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
  
  uVar5 = param_1[4];
  puVar13 = (uint *)(param_2 + -4);
  uVar15 = param_2 - param_1[3] >> 0xf;
  piVar3 = (int *)(uVar15 * 0x204 + 0x144 + uVar5);
  uVar14 = *puVar13;
  uStack_8 = uVar14 - 1;
  if ((uStack_8 & 1) == 0) {
    uVar6 = *(uint *)(uStack_8 + (int)puVar13);
    uVar7 = *(uint *)(param_2 + -8);
    if ((uVar6 & 1) == 0) {
      uVar10 = ((int)uVar6 >> 4) - 1;
      if (0x3f < uVar10) {
        uVar10 = 0x3f;
      }
      if (*(int *)((int)puVar13 + uVar14 + 3) == *(int *)((int)puVar13 + uVar14 + 7)) {
        if (uVar10 < 0x20) {
          pcVar1 = (char *)(uVar10 + 4 + uVar5);
          uVar10 = ~(0x80000000U >> ((byte)uVar10 & 0x1f));
          puVar11 = (uint *)(uVar5 + 0x44 + uVar15 * 4);
          *puVar11 = *puVar11 & uVar10;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar10;
          }
        }
        else {
          pcVar1 = (char *)(uVar10 + 4 + uVar5);
          uVar10 = ~(0x80000000U >> ((byte)uVar10 - 0x20 & 0x1f));
          puVar11 = (uint *)(uVar5 + 0xc4 + uVar15 * 4);
          *puVar11 = *puVar11 & uVar10;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar10;
          }
        }
      }
      uStack_8 = uStack_8 + uVar6;
      *(undefined4 *)(*(int *)((int)puVar13 + uVar14 + 7) + 4) =
           *(undefined4 *)((int)puVar13 + uVar14 + 3);
      *(undefined4 *)(*(int *)((int)puVar13 + uVar14 + 3) + 8) =
           *(undefined4 *)((int)puVar13 + uVar14 + 7);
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
            puVar2 = (uint *)(uVar5 + 0x44 + uVar15 * 4);
            *puVar2 = *puVar2 & uVar14;
            pcVar1 = (char *)((int)puVar12 + uVar5 + 4);
            *pcVar1 = *pcVar1 + -1;
            if (*pcVar1 == '\0') {
              *param_1 = *param_1 & uVar14;
            }
          }
          else {
            uVar14 = ~(0x80000000U >> ((byte)puVar12 - 0x20 & 0x1f));
            puVar2 = (uint *)(uVar5 + 0xc4 + uVar15 * 4);
            *puVar2 = *puVar2 & uVar14;
            pcVar1 = (char *)((int)puVar12 + uVar5 + 4);
            *pcVar1 = *pcVar1 + -1;
            if (*pcVar1 == '\0') {
              param_1[1] = param_1[1] & uVar14;
            }
          }
        }
        *(uint *)(puVar13[2] + 4) = puVar13[1];
        *(uint *)(puVar13[1] + 8) = puVar13[2];
      }
    }
    if (((uVar7 & 1) != 0) || (puVar12 != puVar11)) {
      puVar13[1] = piVar3[(int)puVar11 * 2 + 1];
      puVar13[2] = (uint)(piVar3 + (int)puVar11 * 2);
      (piVar3 + (int)puVar11 * 2)[1] = (int)puVar13;
      *(uint **)(puVar13[1] + 8) = puVar13;
      if (puVar13[1] == puVar13[2]) {
        cVar4 = *(char *)((int)puVar11 + uVar5 + 4);
        *(char *)((int)puVar11 + uVar5 + 4) = cVar4 + '\x01';
        bVar9 = (byte)puVar11;
        if (puVar11 < (uint *)0x20) {
          if (cVar4 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar9 & 0x1f);
          }
          puVar11 = (uint *)(uVar5 + 0x44 + uVar15 * 4);
          *puVar11 = *puVar11 | 0x80000000U >> (bVar9 & 0x1f);
        }
        else {
          if (cVar4 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar9 - 0x20 & 0x1f);
          }
          puVar11 = (uint *)(uVar5 + 0xc4 + uVar15 * 4);
          *puVar11 = *puVar11 | 0x80000000U >> (bVar9 - 0x20 & 0x1f);
        }
      }
    }
    *puVar13 = uStack_8;
    *(uint *)((uStack_8 - 4) + (int)puVar13) = uStack_8;
    *piVar3 = *piVar3 + -1;
    pcVar8 = _DAT_1000600c;
    if (*piVar3 == 0) {
      if (_DAT_10009de8 != (uint *)0x0) {
        (*_DAT_1000600c)(_DAT_10009de0 * 0x8000 + _DAT_10009de8[3],0x8000,0x4000);
        _DAT_10009de8[2] = _DAT_10009de8[2] | 0x80000000U >> ((byte)_DAT_10009de0 & 0x1f);
        *(undefined4 *)(_DAT_10009de8[4] + 0xc4 + _DAT_10009de0 * 4) = 0;
        *(char *)(_DAT_10009de8[4] + 0x43) = *(char *)(_DAT_10009de8[4] + 0x43) + -1;
        if (*(char *)(_DAT_10009de8[4] + 0x43) == '\0') {
          _DAT_10009de8[1] = _DAT_10009de8[1] & 0xfffffffe;
        }
        if (_DAT_10009de8[2] == 0xffffffff) {
          (*pcVar8)(_DAT_10009de8[3],0,0x8000);
          (*_DAT_10006090)(_DAT_1000a028,0,_DAT_10009de8[4]);
          FUN_014c45ac(_DAT_10009de8,_DAT_10009de8 + 5,
                       (_DAT_10009dec * 0x14 - (int)_DAT_10009de8) + -0x14 + _DAT_10009df0);
          _DAT_10009dec = _DAT_10009dec + -1;
          if (_DAT_10009de8 < param_1) {
            param_1 = param_1 + -5;
          }
          _DAT_10009de4 = _DAT_10009df0;
        }
      }
      _DAT_10009de8 = param_1;
      _DAT_10009de0 = uVar15;
    }
  }
  return;
}

