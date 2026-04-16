/*
 * Decompiled function
 * Entry address: 0x80f570
 * Signature: undefined FUN_0080f570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080f570 @ 0x80f570 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0080f570(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  
  iVar6 = param_3;
  piVar5 = param_2;
  iVar1 = *param_2;
  uVar2 = **(uint **)(param_2[7] + 8);
  if (uVar2 != 0) {
    piVar10 = (int *)(*(uint **)(param_2[7] + 8))[3];
    uVar7 = 0;
    if (uVar2 != 0) {
      while (*piVar10 != param_3) {
        piVar10 = piVar10 + 9;
        uVar7 = uVar7 + 1;
        if (uVar2 <= uVar7) {
          return;
        }
      }
      iVar3 = piVar10[2];
      piVar10[2] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        piVar4 = *(int **)(param_2[7] + 8);
        iVar3 = piVar4[3] + *piVar4 * 0x24;
        if (piVar10 != (int *)(iVar3 + -0x24)) {
          piVar9 = (int *)(iVar3 + -0x24);
          for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar10 = *piVar9;
            piVar9 = piVar9 + 1;
            piVar10 = piVar10 + 1;
          }
        }
        *piVar4 = *piVar4 + -1;
        param_3 = 0;
        if (param_2[1] != 0) {
          param_2 = (int *)0x0;
          do {
            iVar3 = *(int *)(piVar5[2] + param_3 * 4);
            if (iVar3 != -1) {
              uVar2 = *(uint *)(iVar1 + 0x20);
              iVar8 = *(int *)(*piVar5 + 0x30) + (int)param_2;
              uVar7 = 0;
              if (uVar2 == 0) {
LAB_0080f639:
                iVar8 = *(int *)(iVar8 + 8);
              }
              else {
                piVar10 = *(int **)(iVar1 + 0x24);
                do {
                  if (*piVar10 == iVar6) {
                    if (uVar7 == 0xffffffff) goto LAB_0080f639;
                    iVar8 = *(int *)(*(int *)(iVar8 + 4) + uVar7 * 4);
                    goto LAB_0080f644;
                  }
                  uVar7 = uVar7 + 1;
                  piVar10 = piVar10 + 3;
                } while (uVar7 < uVar2);
                iVar8 = *(int *)(iVar8 + 8);
              }
LAB_0080f644:
              if (iVar8 == 0) {
                FUN_0080f570(param_1,*(int *)(param_1 + 8) + iVar3 * 0x28,iVar6);
              }
            }
            param_3 = param_3 + 1;
            param_2 = (int *)((int)param_2 + 0xc);
          } while (param_3 < (uint)piVar5[1]);
        }
      }
    }
  }
  return;
}

