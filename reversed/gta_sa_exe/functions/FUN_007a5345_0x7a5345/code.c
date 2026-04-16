/*
 * Decompiled function
 * Entry address: 0x7a5345
 * Signature: undefined FUN_007a5345(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007a316c @ 0x7a316c | (global)
 * CALLEE: FUN_007a2caa @ 0x7a2caa | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: int[11] | int[11
 */

int FUN_007a5345(void)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int aiStack_30 [11];
  
  aiStack_30[8] = 0;
  if (*(int *)(in_ECX + 0x88) == 4) {
    aiStack_30[4] = 0;
    aiStack_30[5] = 0;
    aiStack_30[6] = 0;
    aiStack_30[7] = 0;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[10] = 0;
    aiStack_30[3] = 0;
    aiStack_30[9] = 0;
    do {
      iVar3 = aiStack_30[10];
      piVar1 = (int *)(*(int *)(in_ECX + 0x144) + aiStack_30[9] * 4);
      puVar2 = (uint *)*piVar1;
      if ((puVar2 != (uint *)0x0) && (uVar5 = *puVar2, uVar5 != 0)) {
        if ((uVar5 & 0xff000000) == 0xe1000000) {
LAB_007a53d9:
          aiStack_30[aiStack_30[9] + 4] = (int)puVar2;
        }
        else {
          uVar4 = 0;
          if ((uVar5 & 0xff000000) != 0x34000000) {
            uVar4 = uVar5 & 0xffffff;
          }
          if (**(int **)(*(int *)(in_ECX + 0x14) + *(int *)(puVar2[2] + uVar4 * 4) * 4) !=
              *(int *)(in_ECX + 0x60)) goto LAB_007a53d9;
          aiStack_30[10] = aiStack_30[10] + 1;
          aiStack_30[iVar3] = (int)puVar2;
        }
        *piVar1 = 0;
      }
      aiStack_30[9] = aiStack_30[9] + 1;
    } while ((uint)aiStack_30[9] < *(uint *)(in_ECX + 0x88));
    uVar5 = 0;
    if (*(int *)(in_ECX + 0x88) != 0) {
      do {
        piVar1 = (int *)(*(int *)(in_ECX + 0x140) + uVar5 * 4);
        puVar2 = (uint *)*piVar1;
        if (((puVar2 != (uint *)0x0) && (*puVar2 != 0)) && ((*puVar2 & 0xff000000) != 0xe1000000)) {
          if (aiStack_30[uVar5 + 4] != 0) {
            iVar3 = -0x7fffbffb;
            goto LAB_007a5588;
          }
          *piVar1 = 0;
          aiStack_30[uVar5 + 4] = (int)puVar2;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(in_ECX + 0x88));
    }
    if ((((*(uint *)(in_ECX + 0x30) & 0xffff) < 0x102) ||
        (iVar3 = FUN_007a316c(aiStack_30,aiStack_30[10],aiStack_30 + 4,1), -1 < iVar3)) &&
       ((iVar3 = FUN_007a316c(aiStack_30,aiStack_30[10],aiStack_30 + 4,2), -1 < iVar3 &&
        ((iVar3 = FUN_007a316c(aiStack_30,aiStack_30[10],aiStack_30 + 4,3), -1 < iVar3 &&
         (iVar3 = FUN_007a2caa(aiStack_30,aiStack_30[10],aiStack_30 + 4), -1 < iVar3)))))) {
      aiStack_30[10] = 0;
      if (*(int *)(in_ECX + 0x88) != 0) {
        do {
          if (aiStack_30[aiStack_30[10]] != 0) {
            iVar3 = -0x7fffbffb;
            FUN_007899a1();
            aiStack_30[8] = 1;
          }
          aiStack_30[10] = aiStack_30[10] + 1;
        } while ((uint)aiStack_30[10] < *(uint *)(in_ECX + 0x88));
      }
      if (iVar3 != -0x7fffbffb) {
        uVar5 = 0;
        if (*(int *)(in_ECX + 0x88) != 0) {
          do {
            if (*(int *)(*(int *)(in_ECX + 0x144) + uVar5 * 4) != 0) {
              FUN_00784bd1(1);
            }
            *(int *)(*(int *)(in_ECX + 0x144) + uVar5 * 4) = aiStack_30[uVar5 + 4];
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)(in_ECX + 0x88));
        }
        uVar5 = 0;
        if (*(int *)(in_ECX + 0x134) != 0) {
          do {
            if (*(int *)(*(int *)(in_ECX + 0x140) + uVar5 * 4) != 0) {
              FUN_00784bd1(1);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)(in_ECX + 0x134));
        }
                    /* WARNING: Subroutine does not return */
        _free(*(void **)(in_ECX + 0x140));
      }
      iVar3 = -0x7fffbffb;
    }
LAB_007a5588:
    uVar5 = 0;
    if (*(int *)(in_ECX + 0x88) != 0) {
      do {
        if (aiStack_30[uVar5 + 4] != 0) {
          FUN_00784bd1(1);
        }
        if (aiStack_30[uVar5] != 0) {
          FUN_00784bd1(1);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(in_ECX + 0x88));
    }
    if (aiStack_30[8] == 0) {
      FUN_007899a1();
    }
  }
  else {
    iVar3 = -0x7fffbffb;
  }
  return iVar3;
}

