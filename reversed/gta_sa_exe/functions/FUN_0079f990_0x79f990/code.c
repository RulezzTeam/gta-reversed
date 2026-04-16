/*
 * Decompiled function
 * Entry address: 0x79f990
 * Signature: undefined FUN_0079f990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079f990 @ 0x79f990 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: bool | bool
 */

int FUN_0079f990(int param_1,uint param_2,int param_3,int *param_4)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  uStack_8 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(in_ECX + 0x18) + uStack_8 * 4);
      if ((puVar1 != (uint *)0x0) && (*puVar1 != 0)) {
        bVar3 = false;
        uStack_10 = 0;
        if (puVar1[3] != 0) {
          do {
            uStack_c = 0;
            if (param_2 != 0) {
              do {
                iVar4 = *(int *)(param_1 + uStack_c * 4);
                piVar6 = *(int **)(*(int *)(in_ECX + 0x14) + iVar4 * 4);
                if ((*piVar6 == *(int *)(in_ECX + 0x58)) && ((char)piVar6[0x14] != '\x03'))
                goto LAB_0079fb42;
                iVar2 = *(int *)(puVar1[4] + uStack_10 * 4);
                if ((iVar2 == iVar4) || (iVar2 == piVar6[9])) {
                  uVar5 = puVar1[1];
                  uVar7 = *puVar1 & 0xffffff;
                  uStack_18 = 0;
                  if (uVar5 / uVar7 != 0) {
                    iStack_14 = 0;
                    do {
                      iVar4 = FUN_0079f990(puVar1[2] + iStack_14,uVar7,param_3,param_4);
                      if (iVar4 < 0) {
                        return iVar4;
                      }
                      uStack_18 = uStack_18 + 1;
                      iStack_14 = iStack_14 + uVar7 * 4;
                      bVar3 = true;
                    } while (uStack_18 < uVar5 / uVar7);
                  }
                }
                uStack_c = uStack_c + 1;
              } while (uStack_c < param_2);
            }
            uStack_10 = uStack_10 + 1;
          } while (uStack_10 < puVar1[3]);
          if (bVar3) {
            uVar5 = *puVar1 & 0xff000000;
            if ((((uVar5 == 0x40000000) || (uVar5 == 0x44000000)) || (uVar5 == 0x48000000)) ||
               (((uVar5 == 0x4c000000 || (uVar5 == 0xee000000)) ||
                ((uVar5 == 0xef000000 || (uVar5 == 0x34000000)))))) {
              uVar7 = *puVar1 & 0xffffff;
              uVar5 = uVar7 * 2;
              if (uVar7 < uVar5) {
                piVar6 = (int *)(puVar1[2] + uVar7 * 4);
                do {
                  if (**(int **)(*(int *)(in_ECX + 0x14) + *piVar6 * 4) == *(int *)(in_ECX + 0x60))
                  {
LAB_0079fb42:
                    FUN_007899a1();
                    return -0x7fffbffb;
                  }
                  uVar7 = uVar7 + 1;
                  piVar6 = piVar6 + 1;
                } while (uVar7 < uVar5);
              }
            }
            *(uint **)(param_3 + *param_4 * 4) = puVar1;
            *(undefined4 *)(*(int *)(in_ECX + 0x18) + uStack_8 * 4) = 0;
            *param_4 = *param_4 + 1;
          }
        }
      }
      uStack_8 = uStack_8 + 1;
    } while (uStack_8 < *(uint *)(in_ECX + 0xc));
  }
  return 0;
}

