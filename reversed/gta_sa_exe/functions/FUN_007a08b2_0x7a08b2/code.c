/*
 * Decompiled function
 * Entry address: 0x7a08b2
 * Signature: undefined FUN_007a08b2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 */

undefined4
FUN_007a08b2(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,
            uint *param_7)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  
  for (uVar6 = param_2; uVar6 < param_3; uVar6 = uVar6 + 1) {
    puVar1 = *(uint **)(param_1 + uVar6 * 4);
    if ((puVar1 != (uint *)0x0) && (uVar8 = *puVar1 & 0xffffff, *puVar1 != 0)) {
      uVar2 = puVar1[1];
      uStack_10 = 0;
      if (uVar2 / uVar8 != 0) {
        param_2 = 0;
        do {
          bVar4 = false;
          if (uVar8 != 0) {
            piVar7 = (int *)(puVar1[2] + param_2);
            uStack_c = uVar8;
            do {
              iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + *piVar7 * 4);
              uVar5 = 0;
              if (param_5 != 0) {
                do {
                  iVar3 = *(int *)(param_4 + uVar5 * 4);
                  if (((*piVar7 == iVar3) || (*(int *)(iVar9 + 0x24) == iVar3)) &&
                     (*(int *)(iVar9 + 8) == -1)) {
                    bVar4 = true;
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar5 < param_5);
              }
              piVar7 = piVar7 + 1;
              uStack_c = uStack_c - 1;
            } while (uStack_c != 0);
            if (bVar4) {
              uStack_c = 0;
              iStack_8 = param_2;
              do {
                iVar9 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) +
                                         *(int *)(iStack_8 + puVar1[2]) * 4) + 0x24);
                if (iVar9 == -1) {
                  iVar9 = *(int *)(iStack_8 + puVar1[2]);
                }
                uVar5 = *param_7;
                uVar10 = 0;
                if (uVar5 != 0) {
                  do {
                    if (*(int *)(param_6 + uVar10 * 4) == iVar9) break;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < *param_7);
                }
                if (uVar10 == uVar5) {
                  if (uVar10 == 0x20) goto LAB_007a0a83;
                  *(int *)(param_6 + uVar5 * 4) = iVar9;
                  *param_7 = *param_7 + 1;
                }
                uStack_c = uStack_c + 1;
                iStack_8 = iStack_8 + 4;
              } while (uStack_c < uVar8);
            }
          }
          uStack_10 = uStack_10 + 1;
          param_2 = param_2 + uVar8 * 4;
        } while (uStack_10 < uVar2 / uVar8);
      }
    }
  }
  param_3 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + param_3 * 4);
      param_2 = 0;
      if (param_5 != 0) {
        do {
          iVar3 = *(int *)(param_4 + param_2 * 4);
          if (*(int *)(iVar9 + 0x24) == iVar3) {
            uVar6 = *param_7;
            uVar8 = 0;
            if (uVar6 != 0) {
              do {
                if (*(int *)(param_6 + uVar8 * 4) == iVar3) break;
                uVar8 = uVar8 + 1;
              } while (uVar8 < *param_7);
            }
            if (uVar8 == uVar6) {
              if (uVar8 == 0x20) {
LAB_007a0a83:
                FUN_007899a1();
                return 0x80004005;
              }
              *(int *)(param_6 + uVar6 * 4) = iVar3;
              *param_7 = *param_7 + 1;
            }
          }
          param_2 = param_2 + 1;
        } while (param_2 < param_5);
      }
      param_3 = param_3 + 1;
    } while (param_3 < *(uint *)(in_ECX + 8));
  }
  return 0;
}

