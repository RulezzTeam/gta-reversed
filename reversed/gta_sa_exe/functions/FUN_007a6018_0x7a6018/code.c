/*
 * Decompiled function
 * Entry address: 0x7a6018
 * Signature: undefined FUN_007a6018(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: int[7] | int[7
 */

uint FUN_007a6018(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int aiStack_60 [16];
  int aiStack_20 [7];
  
  piVar2 = aiStack_60;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  aiStack_20[2] = 0;
  aiStack_20[3] = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  puVar8 = (undefined4 *)(in_ECX + 0x10c);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  uVar7 = 0;
  aiStack_20[6] = 0;
  aiStack_20[5] = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + uVar7 * 4);
      uVar6 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4);
      if ((uVar6 & 0x10) == 0) {
        if (((uVar6 & 8) != 0) && ((uVar6 & 0x100) == 0)) {
          uVar6 = (uint)*(byte *)((int)piVar2 + 0x51);
          if ((piVar2[0x14] & 0xffU) == 1) {
            if (uVar6 < 2) {
              puVar4 = (uint *)(in_ECX + 300 + uVar6 * 4);
              goto LAB_007a6114;
            }
          }
          else if (((piVar2[0x14] & 0xffU) == 3) && (uVar6 < 8)) {
            puVar4 = (uint *)(in_ECX + 0x10c + uVar6 * 4);
LAB_007a6114:
            if (*puVar4 < piVar2[3] + 1U) {
              *puVar4 = piVar2[3] + 1U;
            }
          }
        }
      }
      else {
        uVar6 = (uint)*(byte *)((int)piVar2 + 0x51);
        if ((piVar2[0x14] & 0xffU) == 1) {
          if (uVar6 < 4) {
            iVar3 = piVar2[0x11];
            aiStack_60[piVar2[3] + uVar6 * 4] = 1;
            aiStack_20[uVar6] = iVar3;
          }
        }
        else if (((((piVar2[0x14] & 0xffU) == 2) && (uVar6 == 0)) && (piVar2[3] != 0)) &&
                (aiStack_20[5] == 0)) {
          FUN_007899a1();
          aiStack_20[5] = 1;
          aiStack_20[6] = 1;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(in_ECX + 8));
  }
  aiStack_20[5] = 0;
  aiStack_20[4] = 1;
  uVar7 = 0;
  do {
    iVar5 = 0;
    piVar2 = aiStack_60 + uVar7 * 4;
    iVar3 = 4;
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + (uint)(iVar1 != 0);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (iVar5 == 0) {
      if (uVar7 == 0) {
        FUN_007899a1();
        aiStack_20[6] = 1;
      }
      aiStack_20[5] = 1;
    }
    else {
      if (iVar5 != 4) {
        FUN_007899a1();
        aiStack_20[6] = 1;
      }
      if (aiStack_20[5] != 0) {
        aiStack_20[4] = 0;
      }
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  if (aiStack_20[4] == 0) {
    FUN_007899a1();
    aiStack_20[6] = 1;
  }
  return -(uint)(aiStack_20[6] != 0) & 0x80004005;
}

