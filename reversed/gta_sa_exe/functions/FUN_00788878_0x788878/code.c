/*
 * Decompiled function
 * Entry address: 0x788878
 * Signature: undefined FUN_00788878(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007887fd @ 0x7887fd | (global)
 * CALLEE: FUN_007858e9 @ 0x7858e9 | (global)
 * CALLEE: FUN_00788878 @ 0x788878 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

int FUN_00788878(uint param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piStack_10;
  int *piStack_c;
  uint uStack_8;
  
  iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + param_1 * 4);
  uVar5 = 0;
  if (*(int *)(iVar2 + 0x24) == 0) {
    uStack_8 = in_ECX;
    if (*(int *)(iVar2 + 0x14) != 0) {
      do {
        piStack_10 = (int *)0x0;
        piVar1 = (int *)(*(int *)(iVar2 + 0x18) + uVar5 * 4);
        iVar4 = *(int *)(*(int *)(uStack_8 + 0x18) + *piVar1 * 4);
        piStack_c = (int *)0x0;
        iVar3 = FUN_007887fd(iVar4,&piStack_c,&piStack_10,*piVar1);
        if (iVar3 < 0) {
          return iVar3;
        }
        uVar5 = uVar5 + 1;
        *(uint *)(iVar4 + 0x2c) = (uint)piStack_10 / ((int)piStack_c + 1U);
        in_ECX = uStack_8;
      } while (uVar5 < *(uint *)(iVar2 + 0x14));
    }
    FUN_007858e9(&LAB_007858b1,*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x14),in_ECX);
    uVar5 = 0;
    if (*(int *)(iVar2 + 0x14) != 0) {
      do {
        iVar4 = FUN_00788878(*(undefined4 *)(*(int *)(iVar2 + 0x18) + uVar5 * 4),param_2,param_3);
        if (iVar4 < 0) {
          return iVar4;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(iVar2 + 0x14));
    }
    if (*(int *)(iVar2 + 0x24) == 0) {
      uStack_8 = 0;
      *(undefined4 *)(iVar2 + 0x24) = 1;
      *(uint *)(param_2 + *param_3 * 4) = param_1;
      *param_3 = *param_3 + 1;
      if (*(int *)(iVar2 + 0x14) != 0) {
        do {
          iVar4 = *(int *)(in_ECX + 0x18);
          iVar3 = *(int *)(iVar4 + *(int *)(*(int *)(iVar2 + 0x18) + uStack_8 * 4) * 4);
          uVar5 = *(uint *)(iVar3 + 0x1c);
          param_1 = 0;
          if (uVar5 != 0) {
            piStack_10 = *(int **)(iVar3 + 0x20);
            uVar6 = 0xffffffff;
            piStack_c = piStack_10;
            do {
              uVar7 = uVar6;
              if ((*(int *)(*(int *)(iVar4 + *piStack_c * 4) + 0x24) == 0) &&
                 (uVar7 = param_1, uVar6 != 0xffffffff)) goto LAB_007889a2;
              param_1 = param_1 + 1;
              piStack_c = piStack_c + 1;
              uVar6 = uVar7;
            } while (param_1 < uVar5);
            if (uVar7 != 0xffffffff) {
LAB_007889a2:
              if (param_1 == uVar5) {
                iVar3 = *(int *)(iVar4 + piStack_10[uVar6] * 4);
                uVar5 = *(uint *)(iVar3 + 0x14);
                param_1 = 0;
                if (uVar5 != 0) {
                  piStack_c = *(int **)(iVar3 + 0x18);
                  do {
                    if (*(int *)(*(int *)(iVar4 + *piStack_c * 4) + 0x24) == 0) break;
                    param_1 = param_1 + 1;
                    piStack_c = piStack_c + 1;
                  } while (param_1 < uVar5);
                }
                if ((uVar5 <= param_1) &&
                   (iVar4 = FUN_00788878(piStack_10[uVar6],param_2,param_3), iVar4 < 0)) {
                  return iVar4;
                }
              }
            }
          }
          uStack_8 = uStack_8 + 1;
        } while (uStack_8 < *(uint *)(iVar2 + 0x14));
      }
    }
  }
  return 0;
}

