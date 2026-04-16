/*
 * Decompiled function
 * Entry address: 0x7b4a64
 * Signature: undefined FUN_007b4a64(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b4819 @ 0x7b4819 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_007b4a64(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  int *piStack_c;
  uint uStack_8;
  
  iVar4 = *(int *)(in_ECX + 0x98);
  piStack_c = *(int **)(iVar4 + 0x10);
  iVar1 = *(int *)(in_ECX + 0x14);
  if (*(int *)(in_ECX + 100) == **(int **)(iVar1 + *piStack_c * 4)) {
    uVar6 = 0x2e;
  }
  else {
    if (((*(byte *)(in_ECX + 0x34) & 8) == 0) && ((*(byte *)(in_ECX + 0x92) & 8) == 0)) {
      uStack_8 = 0;
      if (*(int *)(iVar4 + 0xc) != 0) {
        iVar5 = *(int *)(iVar4 + 8) - (int)piStack_c;
        do {
          piVar2 = *(int **)(iVar1 + *piStack_c * 4);
          piVar3 = *(int **)(iVar1 + *(int *)(iVar5 + (int)piStack_c) * 4);
          if ((((*piVar2 != *piVar3) || (piVar2[1] != piVar3[1])) || (piVar2[2] != piVar3[2])) ||
             ((piVar2[3] != piVar3[3] || (piVar2[8] != piVar3[8])))) break;
          uStack_8 = uStack_8 + 1;
          piStack_c = piStack_c + 1;
        } while (uStack_8 < *(uint *)(iVar4 + 0xc));
      }
      if (uStack_8 == *(uint *)(iVar4 + 0xc)) {
        return 0;
      }
    }
    uStack_8 = 0;
    if (*(int *)(iVar4 + 0xc) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x14) +
                        *(int *)(*(int *)(iVar4 + 0x10) + uStack_8 * 4) * 4);
        if ((*(uint *)(iVar1 + 0x18) & 0xe000000) == 0) {
          *(uint *)(iVar1 + 0x18) =
               *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                 *(int *)(*(int *)(iVar4 + 8) + uStack_8 * 4) * 4) + 0x18) &
               0xe000000 | *(uint *)(iVar1 + 0x18);
        }
        uStack_8 = uStack_8 + 1;
        iVar4 = *(int *)(in_ECX + 0x98);
      } while (uStack_8 < *(uint *)(iVar4 + 0xc));
    }
    uVar6 = 1;
  }
  uVar6 = FUN_007b4819(uVar6);
  return uVar6;
}

