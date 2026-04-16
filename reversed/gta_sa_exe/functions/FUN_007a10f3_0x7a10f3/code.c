/*
 * Decompiled function
 * Entry address: 0x7a10f3
 * Signature: undefined FUN_007a10f3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_007a10f3(uint param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uStack_c;
  uint uStack_8;
  
  uVar4 = param_1;
  uVar7 = 0;
  if (param_3 != 0) {
    do {
      puVar1 = *(uint **)(param_2 + uVar7 * 4);
      if ((puVar1 != (uint *)0x0) && (uStack_8 = *puVar1, uStack_8 != 0)) {
        uVar5 = uStack_8 & 0xff000000;
        uStack_8 = uStack_8 & 0xffffff;
        if ((uVar5 == 0x40000000) ||
           (((uVar5 == 0x44000000 || (uVar5 == 0x48000000)) || (uVar5 == 0x4c000000)))) {
          if (uVar5 == 0xe1000000) goto LAB_007a11bd;
        }
        else {
          if (uVar5 != 0xe1000000) {
            uStack_8 = 0;
            if (param_5 != 0) {
              uVar5 = puVar1[1];
              do {
                param_1 = 0;
                if (uVar5 != 0) {
                  piVar6 = (int *)puVar1[2];
                  do {
                    if (((*piVar6 == *(int *)(param_4 + uStack_8 * 4)) &&
                        (piVar2 = *(int **)(param_2 + uVar4 * 4), piVar2 != (int *)0x0)) &&
                       ((uVar4 < uVar7 && (*piVar2 != 0)))) {
                      return 1;
                    }
                    param_1 = param_1 + 1;
                    uVar5 = puVar1[1];
                    piVar6 = piVar6 + 1;
                  } while (param_1 < uVar5);
                }
                uStack_8 = uStack_8 + 1;
              } while (uStack_8 < param_5);
            }
            goto LAB_007a1234;
          }
LAB_007a11bd:
          uStack_8 = 0;
        }
        uStack_c = 0;
        if (param_5 != 0) {
          uVar5 = puVar1[1];
          do {
            param_1 = uStack_8;
            if (uStack_8 < uVar5) {
              piVar6 = (int *)(puVar1[2] + uStack_8 * 4);
              do {
                if (((*piVar6 == *(int *)(param_4 + uStack_c * 4)) &&
                    (piVar2 = *(int **)(param_2 + uVar4 * 4), piVar2 != (int *)0x0)) &&
                   ((uVar4 < uVar7 && (*piVar2 != 0)))) {
                  return 1;
                }
                iVar3 = *(int *)(*(int *)(in_ECX + 0x14) + *piVar6 * 4);
                if (((*(byte *)(iVar3 + 0x22) & 0xf) != 0) || (*(int *)(iVar3 + 0x24) != -1)) {
                  FUN_007899a1();
                  return 0x80004005;
                }
                param_1 = param_1 + 1;
                uVar5 = puVar1[1];
                piVar6 = piVar6 + 1;
              } while (param_1 < uVar5);
            }
            uStack_c = uStack_c + 1;
          } while (uStack_c < param_5);
        }
      }
LAB_007a1234:
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_3);
  }
  return 0;
}

