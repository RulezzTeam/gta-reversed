/*
 * Decompiled function
 * Entry address: 0x7fa090
 * Signature: undefined FUN_007fa090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

void FUN_007fa090(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  uVar4 = 0;
  piVar7 = &DAT_00c97bd8;
  if (param_2 != 0) {
    iVar5 = (int)&DAT_00c97bd8 - param_1;
    iVar3 = (int)&DAT_00c97bdc - param_1;
    piVar6 = (int *)(param_1 + 4);
    do {
      piVar2 = DAT_00c97c28;
      iVar1 = piVar6[-1];
      if (iVar1 == 0) {
        if (*piVar7 != 0) {
          *piVar7 = 0;
          *(undefined4 *)((int)piVar6 + iVar5) = 0;
          *(undefined4 *)(iVar3 + (int)piVar6) = 0;
          (**(code **)(*piVar2 + 400))(piVar2,uVar4,0,0,0);
        }
      }
      else if (((*piVar7 != iVar1) || (*(int *)((int)piVar6 + iVar5) != *piVar6)) ||
              (*(int *)(iVar3 + (int)piVar6) != piVar6[1])) {
        *piVar7 = iVar1;
        *(int *)((int)piVar6 + iVar5) = *piVar6;
        *(int *)(iVar3 + (int)piVar6) = piVar6[1];
        (**(code **)(*DAT_00c97c28 + 400))(DAT_00c97c28,uVar4,iVar1,*piVar6,piVar6[1]);
      }
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 4;
      piVar7 = piVar7 + 4;
    } while (uVar4 < 2);
    return;
  }
  piVar6 = (int *)(param_1 + 8);
  param_1 = (int)&DAT_00c97bd8 - param_1;
  do {
    piVar2 = DAT_00c97c28;
    iVar3 = piVar6[-2];
    if (iVar3 == 0) {
      if (*piVar7 != 0) {
        *piVar7 = 0;
        piVar7[1] = 0;
        *(undefined4 *)((int)piVar6 + param_1) = 0;
        (**(code **)(*piVar2 + 400))(piVar2,uVar4,0,0,0);
      }
    }
    else if (((*piVar7 != iVar3) || (piVar7[1] != 0)) ||
            (*(int *)((int)piVar6 + param_1) != *piVar6)) {
      *piVar7 = iVar3;
      piVar7[1] = 0;
      *(int *)((int)piVar6 + param_1) = *piVar6;
      (**(code **)(*piVar2 + 400))(DAT_00c97c28,uVar4,iVar3,0,*piVar6);
    }
    uVar4 = uVar4 + 1;
    piVar6 = piVar6 + 4;
    piVar7 = piVar7 + 4;
  } while (uVar4 < 2);
  return;
}

