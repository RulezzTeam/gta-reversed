/*
 * Decompiled function
 * Entry address: 0x74e4b0
 * Signature: int * FUN_0074e4b0(int * param_1, undefined4 param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074e010 @ 0x74e010 | (global)
 * CALLEE: FUN_007ed270 @ 0x7ed270 | (global)
 * CALLEE: FUN_007ed460 @ 0x7ed460 | (global)
 * CALLEE: FUN_0074e050 @ 0x74e050 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int * __cdecl FUN_0074e4b0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  piVar2 = param_1;
  piVar1 = param_1 + 1;
  iVar7 = 0;
  iVar4 = param_1[1] * 4 + 0x10;
  if (0 < param_1[1]) {
    do {
      if (iVar7 != 0) {
        piVar8 = (int *)(*piVar2 + iVar7 * 4);
        iVar6 = iVar7;
        do {
          piVar8 = piVar8 + -1;
          iVar6 = iVar6 + -1;
          if (*piVar8 == *(int *)(*piVar2 + iVar7 * 4)) goto LAB_0074e4e6;
        } while (iVar6 != 0);
      }
      iVar6 = -1;
LAB_0074e4e6:
      if (iVar6 < 0) {
        iVar6 = FUN_0074e010(*(undefined4 *)(*piVar2 + iVar7 * 4));
        iVar4 = iVar4 + 0xc + iVar6;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *piVar1);
  }
  uVar3 = param_2;
  iVar4 = FUN_007ed270(param_2,8,iVar4,0x36003,0xffff);
  if (iVar4 == 0) {
    return (int *)0x0;
  }
  iVar4 = FUN_007ed270(uVar3,1,*piVar1 * 4 + 4,0x36003,0xffff);
  if (iVar4 == 0) {
    return (int *)0x0;
  }
  iVar4 = FUN_007ed460(uVar3,piVar1,4);
  if (iVar4 == 0) {
    return (int *)0x0;
  }
  piVar8 = (int *)0x0;
  if (0 < *piVar1) {
    do {
      if (piVar8 != (int *)0x0) {
        param_1 = piVar8;
        do {
          param_1 = (int *)((int)param_1 + -1);
          if (*(int *)(*piVar2 + (int)param_1 * 4) == *(int *)(*piVar2 + (int)piVar8 * 4))
          goto LAB_0074e58e;
        } while (param_1 != (int *)0x0);
      }
      param_1 = (int *)0xffffffff;
LAB_0074e58e:
      iVar4 = FUN_007ed460(uVar3,&param_1,4);
      if (iVar4 == 0) {
        return (int *)0x0;
      }
      piVar8 = (int *)((int)piVar8 + 1);
    } while ((int)piVar8 < *piVar1);
  }
  piVar8 = (int *)0x0;
  if (0 < *piVar1) {
    do {
      if (piVar8 != (int *)0x0) {
        param_1 = piVar8;
        do {
          param_1 = (int *)((int)param_1 + -1);
          if (*(int *)(*piVar2 + (int)param_1 * 4) == *(int *)(*piVar2 + (int)piVar8 * 4))
          goto LAB_0074e5d1;
        } while (param_1 != (int *)0x0);
      }
      param_1 = (int *)0xffffffff;
LAB_0074e5d1:
      if (((int)param_1 < 0) &&
         (uVar5 = FUN_0074e050(*(int **)(*piVar2 + (int)piVar8 * 4),uVar3), uVar5 == 0)) {
        return (int *)0x0;
      }
      piVar8 = (int *)((int)piVar8 + 1);
    } while ((int)piVar8 < *piVar1);
  }
  return piVar2;
}

