/*
 * Decompiled function
 * Entry address: 0x146cf53
 * Signature: undefined ___sbh_free_block(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xc4f6e0df, 4) | (global)
 * CALLEE: ? @ (const, 0x3d0, 4) | (global)
 * CALLEE: FUN_014691dc @ 0x14691dc | (global)
 * TYPE: uint * | uint
 * TYPE: byte | byte
 * TYPE: char | char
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
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_8;
  
  uVar6 = param_1[4];
  puVar12 = (uint *)(param_2 + -4);
  uVar14 = param_2 - param_1[3] >> 0xf;
  piVar4 = (int *)(uVar14 * 0x204 + 0x144 + uVar6);
  uStack_8 = *puVar12 - 1;
  if ((uStack_8 & 1) == 0) {
    puVar10 = (uint *)(uStack_8 + (int)puVar12);
    uVar13 = *puVar10;
    uVar7 = *(uint *)(param_2 + -8);
    if ((uVar13 & 1) == 0) {
      uVar9 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar9) {
        uVar9 = 0x3f;
      }
      if (puVar10[1] == puVar10[2]) {
        if (uVar9 < 0x20) {
          pcVar2 = (char *)(uVar9 + 4 + uVar6);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 & 0x1f));
          puVar11 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
          *puVar11 = *puVar11 & uVar9;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            *param_1 = *param_1 & uVar9;
          }
        }
        else {
          pcVar2 = (char *)(uVar9 + 4 + uVar6);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 - 0x20 & 0x1f));
          puVar11 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
          *puVar11 = *puVar11 & uVar9;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            param_1[1] = param_1[1] & uVar9;
          }
        }
      }
      uStack_8 = uStack_8 + uVar13;
      *(uint *)(puVar10[2] + 4) = puVar10[1];
      *(uint *)(puVar10[1] + 8) = puVar10[2];
    }
    puVar10 = (uint *)(((int)uStack_8 >> 4) + -1);
    if ((uint *)0x3f < puVar10) {
      puVar10 = (uint *)0x3f;
    }
    puVar11 = param_1;
    if ((uVar7 & 1) == 0) {
      puVar12 = (uint *)((int)puVar12 - uVar7);
      puVar11 = (uint *)(((int)uVar7 >> 4) + -1);
      if ((uint *)0x3f < puVar11) {
        puVar11 = (uint *)0x3f;
      }
      uStack_8 = uStack_8 + uVar7;
      puVar10 = (uint *)(((int)uStack_8 >> 4) + -1);
      if ((uint *)0x3f < puVar10) {
        puVar10 = (uint *)0x3f;
      }
      if (puVar11 != puVar10) {
        if (puVar12[1] == puVar12[2]) {
          if (puVar11 < (uint *)0x20) {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
            *puVar3 = *puVar3 & uVar13;
            pcVar2 = (char *)((int)puVar11 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              *param_1 = *param_1 & uVar13;
            }
          }
          else {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 - 0x20 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
            *puVar3 = *puVar3 & uVar13;
            pcVar2 = (char *)((int)puVar11 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              param_1[1] = param_1[1] & uVar13;
            }
          }
        }
        *(uint *)(puVar12[2] + 4) = puVar12[1];
        *(uint *)(puVar12[1] + 8) = puVar12[2];
      }
    }
    if (((uVar7 & 1) != 0) || (puVar11 != puVar10)) {
      piVar1 = piVar4 + (int)puVar10 * 2;
      uVar13 = piVar1[1];
      puVar12[2] = (uint)piVar1;
      puVar12[1] = uVar13;
      piVar1[1] = (int)puVar12;
      *(uint **)(puVar12[1] + 8) = puVar12;
      if (puVar12[1] == puVar12[2]) {
        cVar5 = *(char *)((int)puVar10 + uVar6 + 4);
        *(char *)((int)puVar10 + uVar6 + 4) = cVar5 + '\x01';
        bVar8 = (byte)puVar10;
        if (puVar10 < (uint *)0x20) {
          if (cVar5 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar10 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 & 0x1f);
        }
        else {
          if (cVar5 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar10 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
      }
    }
    *puVar12 = uStack_8;
    *(uint *)((uStack_8 - 4) + (int)puVar12) = uStack_8;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      if (DAT_00427c20 != (uint *)0x0) {
        (*(code *)0xc4f6e0df)(DAT_00427c38 * 0x8000 + DAT_00427c20[3],0x8000,0x4000);
        DAT_00427c20[2] = DAT_00427c20[2] | 0x80000000U >> ((byte)DAT_00427c38 & 0x1f);
        *(undefined4 *)(DAT_00427c20[4] + 0xc4 + DAT_00427c38 * 4) = 0;
        *(char *)(DAT_00427c20[4] + 0x43) = *(char *)(DAT_00427c20[4] + 0x43) + -1;
        if (*(char *)(DAT_00427c20[4] + 0x43) == '\0') {
          DAT_00427c20[1] = DAT_00427c20[1] & 0xfffffffe;
        }
        if (DAT_00427c20[2] == 0xffffffff) {
          (*(code *)0xc4f6e0df)(DAT_00427c20[3],0,0x8000);
          (*(code *)0x3d0)(0xc8b1c24,0,DAT_00427c20[4]);
          FUN_014691dc(DAT_00427c20,DAT_00427c20 + 5,
                       ((int)PTR_FUN_00427c24 * 0x14 - (int)DAT_00427c20) + -0x14 + DAT_00427c28);
          PTR_FUN_00427c24 = PTR_FUN_00427c24 + -1;
          if (DAT_00427c20 < param_1) {
            param_1 = param_1 + -5;
          }
          DAT_00427c30 = DAT_00427c28;
        }
      }
      DAT_00427c20 = param_1;
      DAT_00427c38 = uVar14;
    }
  }
  return;
}

