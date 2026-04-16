/*
 * Decompiled function
 * Entry address: 0x7a377b
 * Signature: undefined FUN_007a377b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int[9] | int[9
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 */

uint FUN_007a377b(void)

{
  byte bVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  int aiStack_28 [9];
  
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  puVar6 = (undefined4 *)(in_ECX + 0x10c);
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  aiStack_28[8] = 0;
  aiStack_28[6] = 0;
  aiStack_28[5] = 0;
  aiStack_28[4] = 0;
  aiStack_28[7] = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + aiStack_28[7] * 4);
      iVar5 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4);
      if ((piVar2[1] != -1) && (aiStack_28[6] == 0)) {
        FUN_007899a1();
        aiStack_28[6] = 1;
        aiStack_28[8] = 1;
      }
      uVar4 = *(uint *)(iVar5 + 4);
      if ((uVar4 & 0x10) == 0) {
        if (((uVar4 & 8) != 0) && ((uVar4 & 0x100) == 0)) {
          uVar4 = (uint)*(byte *)((int)piVar2 + 0x51);
          if ((piVar2[0x14] & 0xffU) == 1) {
            if (uVar4 < 2) {
              puVar3 = (uint *)(in_ECX + 300 + uVar4 * 4);
              goto LAB_007a38a4;
            }
          }
          else if (((piVar2[0x14] & 0xffU) == 3) && (uVar4 < 8)) {
            puVar3 = (uint *)(in_ECX + 0x10c + uVar4 * 4);
LAB_007a38a4:
            if (*puVar3 < piVar2[3] + 1U) {
              *puVar3 = piVar2[3] + 1U;
            }
          }
        }
      }
      else {
        bVar1 = *(byte *)((int)piVar2 + 0x51);
        if (3 < bVar1) break;
        if ((piVar2[0x14] & 0xffU) == 1) {
          if (bVar1 == 0) {
            aiStack_28[piVar2[3]] = 1;
            aiStack_28[4] = piVar2[0x11];
          }
        }
        else if (((((piVar2[0x14] & 0xffU) == 2) && (bVar1 == 0)) && (piVar2[3] != 0)) &&
                (aiStack_28[5] == 0)) {
          FUN_007899a1();
          aiStack_28[5] = 1;
          aiStack_28[8] = 1;
        }
      }
      aiStack_28[7] = aiStack_28[7] + 1;
    } while ((uint)aiStack_28[7] < *(uint *)(in_ECX + 8));
  }
  iVar5 = 0;
  uVar4 = 0;
  do {
    iVar5 = iVar5 + (uint)(aiStack_28[uVar4] != 0);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  if (iVar5 != 4) {
    FUN_007899a1();
    aiStack_28[8] = 1;
  }
  uVar4 = 0;
  puVar3 = (uint *)(in_ECX + 0x10c);
  do {
    if (3 < *puVar3) {
      if ((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x104) {
        FUN_007899a1();
      }
      else {
        FUN_007899a1();
      }
      aiStack_28[8] = 1;
      break;
    }
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 8);
  return -(uint)(aiStack_28[8] != 0) & 0x80004005;
}

