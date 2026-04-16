/*
 * Decompiled function
 * Entry address: 0x7a8d9d
 * Signature: undefined FUN_007a8d9d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: short | short
 * TYPE: int[9] | int[9
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_007a8d9d(void)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int aiStack_28 [9];
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 0xec) == 0) {
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    aiStack_28[6] = 0;
    aiStack_28[5] = 0;
    aiStack_28[7] = 0;
    aiStack_28[4] = 0;
    aiStack_28[3] = 0;
    aiStack_28[8] = 0;
    if (*(int *)(in_ECX + 8) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + aiStack_28[8] * 4);
        if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4) & 0x10) != 0) {
          sVar1 = *(short *)((int)piVar2 + 0x52);
          uVar3 = piVar2[0x14] & 0xffff;
          if (uVar3 == 1) {
            if (sVar1 == 0) {
              iVar4 = piVar2[0x11];
              aiStack_28[piVar2[3]] = 1;
              aiStack_28[4] = iVar4;
            }
          }
          else if (uVar3 == 5) {
            if (((sVar1 == 0) && (piVar2[3] != 0)) && (aiStack_28[5] == 0)) {
              FUN_007899a1();
              aiStack_28[5] = 1;
              goto LAB_007a8e30;
            }
          }
          else if (((uVar3 == 0xc) && (sVar1 == 0)) && ((piVar2[3] != 0 && (aiStack_28[6] == 0)))) {
            FUN_007899a1();
            aiStack_28[6] = 1;
LAB_007a8e30:
            aiStack_28[7] = 1;
          }
        }
        aiStack_28[8] = aiStack_28[8] + 1;
      } while ((uint)aiStack_28[8] < *(uint *)(in_ECX + 8));
    }
    iVar4 = 0;
    uVar3 = 0;
    do {
      if (aiStack_28[uVar3] != 0) {
        iVar4 = iVar4 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    if (iVar4 != 4) {
      FUN_007899a1();
      aiStack_28[7] = 1;
    }
    uVar3 = -(uint)(aiStack_28[7] != 0) & 0x80004005;
  }
  return uVar3;
}

