/*
 * Decompiled function
 * Entry address: 0x7fa390
 * Signature: undefined FUN_007fa390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

bool FUN_007fa390(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iStack_8;
  
  iVar3 = (&DAT_00c97c70)[param_1];
  if (param_2 == (int *)0x0) {
    if (iVar3 == 0) {
LAB_007fa47c:
      uVar1 = (**(code **)(DAT_00c97b24 + 0x144))(DAT_00c98080,0x30411);
      (&DAT_00c97c70)[param_1] = uVar1;
    }
    else {
      piVar2 = &DAT_008847a0;
      iVar4 = 0x10;
      while (*(int *)(iVar3 + -0x8847a0 + (int)piVar2) == *piVar2) {
        piVar2 = piVar2 + 1;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) {
          return true;
        }
      }
      if (iVar3 == 0) goto LAB_007fa47c;
    }
    puVar5 = &DAT_008847a0;
    puVar7 = (undefined4 *)(&DAT_00c97c70)[param_1];
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar3 = (**(code **)(*DAT_00c97c28 + 0xb0))(DAT_00c97c28,param_1,&DAT_008847a0);
    if (param_1 == 0x100) {
      DAT_00c97c68 = 1;
    }
    goto LAB_007fa4d9;
  }
  if (iVar3 == 0) {
LAB_007fa3e1:
    uVar1 = (**(code **)(DAT_00c97b24 + 0x144))(DAT_00c98080,0x30411);
    (&DAT_00c97c70)[param_1] = uVar1;
  }
  else {
    iStack_8 = 0x10;
    piVar2 = param_2;
    while (*(int *)((iVar3 - (int)param_2) + (int)piVar2) == *piVar2) {
      piVar2 = piVar2 + 1;
      iStack_8 = iStack_8 + -1;
      if (iStack_8 == 0) {
        return true;
      }
    }
    if (iVar3 == 0) goto LAB_007fa3e1;
  }
  piVar2 = param_2;
  piVar6 = (int *)(&DAT_00c97c70)[param_1];
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar6 = piVar6 + 1;
  }
  iVar3 = (**(code **)(*DAT_00c97c28 + 0xb0))(DAT_00c97c28,param_1,param_2);
  if (param_1 == 0x100) {
    DAT_00c97c68 = 0;
    return -1 < iVar3;
  }
LAB_007fa4d9:
  return -1 < iVar3;
}

