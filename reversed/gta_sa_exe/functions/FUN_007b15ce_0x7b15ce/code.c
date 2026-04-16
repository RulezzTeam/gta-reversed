/*
 * Decompiled function
 * Entry address: 0x7b15ce
 * Signature: undefined FUN_007b15ce(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b0d9c @ 0x7b0d9c | (global)
 * CALLEE: FUN_00789a10 @ 0x789a10 | (global)
 * CALLEE: FUN_007af123 @ 0x7af123 | (global)
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int[7] | int[7
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_007b15ce(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int iStack_28;
  int aiStack_24 [7];
  int *piStack_8;
  
  aiStack_24[6] = **(uint **)(in_ECX + 0x98);
  if ((aiStack_24[6] & 0xff000000U) != 0x24000000) {
    return 1;
  }
  aiStack_24[6] = aiStack_24[6] & 0xffffff;
  piVar7 = (int *)(*(uint **)(in_ECX + 0x98))[2];
  iVar3 = *(int *)(in_ECX + 0x10);
  piStack_8 = piVar7 + aiStack_24[6];
  iVar5 = *(int *)(in_ECX + 0x14);
  if ((*(byte *)(*(int *)(iVar3 + **(int **)(iVar5 + *piStack_8 * 4) * 4) + 4) & 0x80) == 0) {
    if ((*(byte *)(*(int *)(iVar3 + **(int **)(iVar5 + *piVar7 * 4) * 4) + 4) & 0x80) == 0) {
      return 1;
    }
    aiStack_24[5] = 1;
    piVar2 = piVar7;
  }
  else {
    aiStack_24[5] = 0;
    piVar2 = piStack_8;
    piStack_8 = piVar7;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  aiStack_24[4] = 0;
  if (aiStack_24[6] != 0) {
    uVar6 = 0;
    aiStack_24[3] = (int)piVar2 - (int)piStack_8;
    piVar7 = piStack_8;
    do {
      if (*(double *)(*(int *)(iVar5 + *(int *)(aiStack_24[3] + (int)piVar7) * 4) + 0x10) != -0.5) {
        return 1;
      }
      iVar4 = *(int *)(iVar5 + *piVar7 * 4);
      if ((((*(byte *)(iVar4 + 0x21) & 2) == 0) && ((*(byte *)(iVar4 + 0x18) & 4) == 0)) &&
         ((*(byte *)(in_ECX + 0x92) & 2) != 0)) {
        *(undefined4 *)(in_ECX + 0xf0) = 1;
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar6 < (uint)aiStack_24[6]);
  }
  iVar4 = **(int **)(iVar5 + **(int **)(*(int *)(in_ECX + 0x98) + 0x10) * 4);
  if (iVar4 == *(int *)(in_ECX + 0x60)) {
    iVar3 = FUN_007b0d9c(0x20000,0,piStack_8,0x20000,0);
    if (*(int *)(in_ECX + 0xf0) == 2) {
      FUN_00789a10();
      return iVar3;
    }
    return iVar3;
  }
  if (iVar4 == *(int *)(in_ECX + 0x5c)) {
    iVar4 = FUN_007af123(aiStack_24[6] | 0x24000000,*(int *)(in_ECX + 0x98),aiStack_24,2);
    if (iVar4 != 0) {
      return iVar4;
    }
    aiStack_24[5] = aiStack_24[aiStack_24[5]];
    if (aiStack_24[5] != 0) {
      piStack_8 = (int *)0x0;
      if (aiStack_24[6] != 0) {
        piVar7 = *(int **)(aiStack_24[5] + 8);
        do {
          piVar2 = *(int **)(iVar5 + *piVar7 * 4);
          if ((((*(byte *)((int)piVar2 + 0x22) & 0xf) != 0) ||
              ((*(byte *)(*(int *)(iVar3 + *piVar2 * 4) + 5) & 1) != 0)) ||
             (((*(byte *)((int)piVar2 + 0x21) & 2) == 0 && ((*(byte *)(piVar2 + 6) & 4) == 0))))
          break;
          aiStack_24[3] = 0;
          piStack_8 = (int *)((int)piStack_8 + 1);
          piVar7 = piVar7 + 1;
        } while (piStack_8 < (uint)aiStack_24[6]);
      }
      uVar6 = aiStack_24[3];
      if (piStack_8 != (int *)aiStack_24[6]) {
        piStack_8 = (int *)0x0;
        if (aiStack_24[6] != 0) {
          piVar7 = (int *)(*(int *)(aiStack_24[5] + 8) + aiStack_24[6] * 4);
          do {
            piVar2 = *(int **)(iVar5 + *piVar7 * 4);
            if ((((*(byte *)((int)piVar2 + 0x22) & 0xf) != 0) ||
                ((*(byte *)(*(int *)(iVar3 + *piVar2 * 4) + 5) & 1) != 0)) ||
               (((*(byte *)((int)piVar2 + 0x21) & 2) == 0 && ((*(byte *)(piVar2 + 6) & 4) == 0))))
            break;
            piStack_8 = (int *)((int)piStack_8 + 1);
            piVar7 = piVar7 + 1;
          } while (piStack_8 < (uint)aiStack_24[6]);
        }
        uVar6 = aiStack_24[6];
        if (piStack_8 == (int *)aiStack_24[6]) {
          return 1;
        }
      }
      piStack_8 = (int *)0x0;
      if (aiStack_24[6] != 0) {
        iVar3 = uVar6 << 2;
        do {
          puVar1 = *(undefined4 **)
                    (*(int *)(in_ECX + 0x14) + *(int *)(iVar3 + *(int *)(aiStack_24[5] + 8)) * 4);
          iVar5 = FUN_00784f26(*puVar1,puVar1[2],puVar1[3],*(undefined8 *)(puVar1 + 4));
          (&iStack_28)[(int)piStack_8] = iVar5;
          if (iVar5 == -1) {
            return -0x7ff8fff2;
          }
          iVar4 = *(int *)(*(int *)(in_ECX + 0x14) + iVar5 * 4);
          *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar3 + *(int *)(aiStack_24[5] + 8));
          *(undefined4 *)(iVar4 + 0x2c) = puVar1[0xb];
          *(undefined4 *)(iVar4 + 0x34) = puVar1[0xd];
          *(undefined4 *)(iVar4 + 0x38) = puVar1[0xe];
          *(undefined4 *)(iVar4 + 0x3c) = puVar1[0xe];
          *(uint *)(iVar4 + 0x20) = puVar1[8] | 0x20000;
          *(int *)(iVar3 + *(int *)(aiStack_24[5] + 8)) = iVar5;
          *(undefined4 *)(*(int *)(aiStack_24[5] + 0x10) + (int)piStack_8 * 4) =
               *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x98) + 0x10) + (int)piStack_8 * 4);
          piStack_8 = (int *)((int)piStack_8 + 1);
          iVar3 = iVar3 + 4;
        } while (piStack_8 < (uint)aiStack_24[6]);
      }
      **(undefined4 **)(in_ECX + 0x98) = 0;
      return 0;
    }
  }
  return 1;
}

