/*
 * Decompiled function
 * Entry address: 0x7ae34d
 * Signature: undefined FUN_007ae34d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

undefined4 FUN_007ae34d(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  int iStack_18;
  int *piStack_14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  
  iVar1 = param_1;
  iVar2 = (**(code **)(*in_ECX + 0x24))(param_1,0);
  if (iVar2 == 0) {
    uStack_8 = 0;
    piStack_14 = *(int **)(param_1 + 0xc);
    param_1 = 0xffffffff;
    if (piStack_14 != (int *)0x0) {
      piVar3 = *(int **)(iVar1 + 0x10);
      do {
        iVar2 = *(int *)(in_ECX[5] + *piVar3 * 4);
        uVar4 = *(uint *)(iVar2 + 0x30);
        if (uStack_8 < uVar4) {
          uStack_8 = uVar4;
        }
        uVar4 = *(uint *)(iVar2 + 0x2c);
        if (uVar4 < param_1) {
          param_1 = uVar4;
        }
        piVar3 = piVar3 + 1;
        piStack_14 = (int *)((int)piStack_14 + -1);
      } while (piStack_14 != (int *)0x0);
    }
    iStack_18 = *(int *)(iVar1 + 4);
    if (iStack_18 != 0) {
      piStack_14 = *(int **)(iVar1 + 8);
      do {
        piVar3 = *(int **)(in_ECX[5] + *piStack_14 * 4);
        if (((*(byte *)(*(int *)(in_ECX[4] + *piVar3 * 4) + 4) & 2) != 0) && (piVar3[0xb] != -1)) {
          uVar4 = piVar3[0xb] + 1;
          if (uStack_8 < uVar4) {
            uStack_8 = uVar4;
          }
          while (uVar4 = piVar3[0xd], uVar4 <= param_1) {
            if ((uVar4 == 0xffffffff) || (uVar5 = 0, param_3 == 0)) {
LAB_007ae465:
              param_1 = piVar3[0xd] - 1;
              break;
            }
            do {
              if (*(int *)(param_2 + uVar5 * 4) == *(int *)(in_ECX[6] + uVar4 * 4)) break;
              uVar5 = uVar5 + 1;
            } while (uVar5 < param_3);
            if (param_3 <= uVar5) goto LAB_007ae465;
            iVar2 = *(int *)(param_2 + uVar5 * 4);
            uStack_c = 0;
            if (*(int *)(iVar2 + 0xc) != 0) {
              piStack_10 = *(int **)(iVar2 + 0x10);
              do {
                if (piVar3[3] == *(int *)(*(int *)(in_ECX[5] + *piStack_10 * 4) + 0xc)) break;
                uStack_c = uStack_c + 1;
                piStack_10 = piStack_10 + 1;
              } while (uStack_c < *(uint *)(iVar2 + 0xc));
            }
            if (*(uint *)(iVar2 + 0xc) <= uStack_c) goto LAB_007ae465;
            piVar3 = *(int **)(in_ECX[5] + *(int *)(*(int *)(iVar2 + 0x10) + uStack_c * 4) * 4);
          }
        }
        piStack_14 = piStack_14 + 1;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
    uVar4 = 0;
    if (param_3 == 0) {
      uVar5 = 0;
    }
    else {
      do {
        uVar5 = *(uint *)(*(int *)(in_ECX[5] + **(int **)(*(int *)(param_2 + uVar4 * 4) + 0x10) * 4)
                         + 0x2c);
        if ((uStack_8 <= uVar5) && (uVar5 <= param_1)) break;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_3);
    }
    if ((uVar4 != param_3) && (iVar2 = (**(code **)(*in_ECX + 0x34))(iVar1,uVar5), iVar2 == 0)) {
      uVar4 = 0;
      if (param_3 != 0) {
        do {
          **(undefined4 **)(param_2 + uVar4 * 4) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < param_3);
      }
      if (*(int *)(in_ECX[6] + uVar5 * 4) != 0) {
        FUN_00784bd1(1);
      }
      *(int *)(in_ECX[6] + uVar5 * 4) = iVar1;
      uVar4 = 0;
      if (*(int *)(iVar1 + 0xc) != 0) {
        do {
          iVar2 = uVar4 * 4;
          uVar4 = uVar4 + 1;
          *(uint *)(*(int *)(in_ECX[5] + *(int *)(*(int *)(iVar1 + 0x10) + iVar2) * 4) + 0x2c) =
               uVar5;
        } while (uVar4 < *(uint *)(iVar1 + 0xc));
      }
      return 0;
    }
  }
  if (iVar1 != 0) {
    FUN_00784bd1(1);
  }
  return 1;
}

