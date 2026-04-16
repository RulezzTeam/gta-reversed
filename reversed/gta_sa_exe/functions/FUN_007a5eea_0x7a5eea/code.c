/*
 * Decompiled function
 * Entry address: 0x7a5eea
 * Signature: undefined FUN_007a5eea(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: bool | bool
 */

undefined4 FUN_007a5eea(int *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_8;
  
  uVar4 = 0;
  uStack_8 = 0;
  if ((param_2 == 0) ||
     (**(int **)(*(int *)(in_ECX + 0x14) + *param_1 * 4) != *(int *)(in_ECX + 0x5c))) {
    if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x14) + *param_1 * 4) + 0x21) & 2) != 0) {
      uStack_8 = 0x100000;
    }
    if (param_2 != 0) {
      do {
        iVar1 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + param_1[uVar4] * 4) + 0xc);
        uVar3 = 0;
        if (iVar1 == 0) {
          uVar3 = 0x10000;
        }
        else if (iVar1 == 1) {
          uVar3 = 0x20000;
        }
        else if (iVar1 == 2) {
          uVar3 = 0x40000;
        }
        else if (iVar1 == 3) {
          uVar3 = 0x80000;
        }
        if ((uStack_8 & uVar3) != 0) {
          FUN_007899a1();
        }
        uStack_8 = uStack_8 | uVar3;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_2);
    }
  }
  else {
    uStack_8 = 0xf0000;
  }
  uVar4 = 0;
  bVar5 = param_2 == 0;
  if (param_2 != 0) {
    do {
      piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + param_1[uVar4] * 4);
      if (((*(byte *)((int)piVar2 + 0x1b) & 2) == 0) &&
         ((((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4) + 4) & 1) == 0 ||
           (piVar2[0xb] == -1)) || (piVar2[0xe] != -1)))) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    bVar5 = uVar4 == param_2;
  }
  if (bVar5) {
    uStack_8 = uStack_8 | 0x200000;
  }
  if ((((*(byte *)(in_ECX + 0x34) & 1) != 0) && (uVar4 = 0, *(int *)(in_ECX + 0xb8) != 0)) &&
     (param_2 != 0)) {
    do {
      piVar2 = param_1 + uVar4;
      iVar1 = uVar4 + *(int *)(in_ECX + 0xbc) * 6;
      uVar4 = uVar4 + 1;
      *(int *)(*(int *)(in_ECX + 0xb8) + -0x10 + iVar1 * 4) = *piVar2;
    } while (uVar4 < param_2);
  }
  *param_3 = uStack_8;
  return 0;
}

