/*
 * Decompiled function
 * Entry address: 0x7a45c9
 * Signature: undefined FUN_007a45c9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint * | uint
 * TYPE: int * | int
 * TYPE: bool | bool
 */

undefined4 FUN_007a45c9(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *in_ECX;
  uint *puVar9;
  uint *puVar10;
  uint uStack_18;
  uint uStack_14;
  int *piStack_c;
  
  uVar5 = (int)param_3 - 1;
  do {
    if (uVar5 <= param_2) {
      return 0;
    }
    bVar3 = false;
    piVar8 = (int *)(param_2 * 4 + param_1);
    puVar9 = (uint *)*piVar8;
    piVar1 = (int *)(param_2 * 4 + 4 + param_1);
    puVar10 = (uint *)*piVar1;
    if ((puVar9 != (uint *)0x0) && (puVar10 != (uint *)0x0)) {
      puVar9[9] = 0;
      puVar10[9] = 0;
      bVar4 = false;
      if (((*puVar9 & 0xffffff) == 1) && ((*puVar10 & 0xffffff) < 4)) {
        puVar9 = (uint *)*piVar1;
        puVar10 = (uint *)*piVar8;
        bVar4 = true;
      }
      else if (((*puVar9 & 0xffffff) == 4) || ((*puVar10 & 0xffffff) != 1)) goto LAB_007a47c6;
      if ((((((in_ECX[0xc] & 0xffffU) == 0x104) ||
            (iVar6 = (**(code **)(*in_ECX + 0x84))(puVar9,puVar10), iVar6 == 0)) &&
           (uVar7 = *puVar9 & 0xff000000, uVar7 != 0xe1000000)) &&
          (((uVar7 != 0xe0000000 && (uVar7 != 0x44000000)) &&
           ((uVar7 != 0x48000000 && ((uVar7 != 0x40000000 && (uVar7 != 0x4c000000)))))))) &&
         (uVar7 != 0)) {
        bVar2 = false;
        if (puVar9[3] != 0) {
          piStack_c = (int *)puVar9[4];
          uStack_18 = puVar9[3];
          do {
            iVar6 = *piStack_c;
            if (*(int *)(*(int *)(in_ECX[5] + iVar6 * 4) + 0xc) == 3) {
              bVar3 = true;
            }
            if (puVar10[1] != 0) {
              param_3 = (int *)puVar10[2];
              uStack_14 = puVar10[1];
              do {
                if ((*(int *)(*(int *)(in_ECX[5] + *param_3 * 4) + 0x24) == iVar6) ||
                   (*param_3 == iVar6)) {
                  bVar2 = true;
                }
                param_3 = param_3 + 1;
                uStack_14 = uStack_14 - 1;
              } while (uStack_14 != 0);
            }
            piStack_c = piStack_c + 1;
            uStack_18 = uStack_18 - 1;
          } while (uStack_18 != 0);
        }
        param_3 = (int *)0x0;
        if (puVar10[3] != 0) {
          do {
            if (puVar9[1] != 0) {
              uStack_18 = puVar9[1];
              iVar6 = *(int *)(puVar10[4] + (int)param_3 * 4);
              piVar8 = (int *)puVar9[2];
              do {
                if ((*(int *)(*(int *)(in_ECX[5] + *piVar8 * 4) + 0x24) == iVar6) ||
                   (*piVar8 == iVar6)) {
                  bVar2 = true;
                }
                piVar8 = piVar8 + 1;
                uStack_18 = uStack_18 - 1;
              } while (uStack_18 != 0);
            }
            param_3 = (int *)((int)param_3 + 1);
          } while (param_3 < puVar10[3]);
        }
        if (((!bVar2) && (!bVar3)) &&
           (*(int *)(*(int *)(in_ECX[5] + *(int *)puVar10[4] * 4) + 0xc) == 3)) {
          if (bVar4) {
            puVar9[9] = 1;
          }
          else {
            puVar10[9] = 1;
          }
          param_2 = param_2 + 1;
        }
      }
    }
LAB_007a47c6:
    param_2 = param_2 + 1;
  } while( true );
}

