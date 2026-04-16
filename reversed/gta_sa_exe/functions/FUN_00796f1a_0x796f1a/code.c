/*
 * Decompiled function
 * Entry address: 0x796f1a
 * Signature: undefined FUN_00796f1a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079665b @ 0x79665b | (global)
 * CALLEE: FUN_0079279c @ 0x79279c | (global)
 * CALLEE: FUN_0079270f @ 0x79270f | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: FUN_00793eb2 @ 0x793eb2 | (global)
 * CALLEE: FUN_007941e0 @ 0x7941e0 | (global)
 * CALLEE: FUN_00793067 @ 0x793067 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007925f1 @ 0x7925f1 | (global)
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 */

undefined4 * FUN_00796f1a(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  
  piVar1 = param_2;
  piStack_10 = (int *)0x0;
  piVar8 = param_1;
  iStack_8 = in_ECX;
  if ((param_1 != (int *)0x0) && (param_1[1] == 2)) {
    FUN_0079665b(0,param_1 + 4,0,0,*(undefined4 *)(in_ECX + 0xc),1,&piStack_10,0);
    piVar8 = piStack_10;
  }
  param_1 = (int *)(in_ECX + 0x20);
  if (param_3 == 0) {
    iStack_c = 0;
    if (param_2 == (int *)0x0) {
LAB_00796fd0:
      iVar2 = FUN_00793eb2(piVar8,iStack_c,param_4);
      if (iVar2 != 0) {
        iVar2 = FUN_0079270f(piVar8);
        if (iVar2 == 0) {
          iVar2 = FUN_0079270f(iStack_c);
          if (iVar2 == 0) {
            param_2 = (int *)0x0;
            goto LAB_0079701d;
          }
        }
        param_2 = (int *)0x1;
        goto LAB_0079701d;
      }
      FUN_007941e0(param_1,0,piVar8,iStack_c,param_4);
    }
    else if (param_2[1] == 0xc) {
      iStack_c = param_2[4];
      param_1 = param_2 + 0xc;
      goto LAB_00796fd0;
    }
  }
  else {
    if ((piVar8 != (int *)0x0) && (piVar8[1] == 8)) {
      iVar2 = FUN_0079279c(piVar8);
      if (iVar2 != 0) {
        if ((param_2 != (int *)0x0) && (param_2[1] != 1)) goto LAB_007970fd;
        param_2 = (int *)FUN_0079270f(piVar8);
LAB_0079701d:
        uVar3 = FUN_00793067(piVar1);
        param_2 = (int *)((uint)param_2 | uVar3);
        pvVar4 = operator_new(0x50);
        puVar7 = (undefined4 *)0x0;
        if (pvVar4 != (void *)0x0) {
          puVar7 = (undefined4 *)FUN_00783021(0,0,0,0,1,param_1);
        }
        if (puVar7 == (undefined4 *)0x0) goto LAB_007970fd;
        if (piVar8 == (int *)0x0) {
LAB_00797066:
          if (piVar1 != (int *)0x0) {
            iVar2 = (**(code **)(*piVar1 + 8))();
            puVar7[8] = iVar2;
            if (iVar2 == 0) goto LAB_007970f5;
          }
          if (param_3 != 0) {
            for (iVar2 = puVar7[8]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
              iVar6 = *(int *)(iVar2 + 8);
              if ((iVar6 != 0) && (*(int *)(iVar6 + 4) == 0xc)) {
                iVar6 = FUN_0079279c(*(undefined4 *)(iVar6 + 0x10));
                if (iVar6 == 0) {
                  FUN_007921dc(iStack_8,param_1,0xbc9,
                               "cannot convert from \'object type\' to \'numeric type\'");
                  goto LAB_007970f5;
                }
                if (param_2 == (int *)0x0) {
                  param_2 = (int *)FUN_0079270f(*(undefined4 *)(*(int *)(iVar2 + 8) + 0x10));
                }
              }
            }
          }
          if (param_2 != (int *)0x0) {
            FUN_007925f1(puVar7[4],1);
          }
          if (param_3 != 0) {
            iVar6 = 0;
            for (iVar2 = puVar7[8]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
              iVar5 = *(int *)(iVar2 + 8);
              if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0xc)) {
                iVar5 = FUN_0079280e(*(undefined4 *)(iVar5 + 0x10));
                iVar6 = iVar6 + iVar5;
              }
            }
            iVar2 = FUN_0079280e(puVar7[4]);
            if (iVar6 != iVar2) {
              FUN_007921dc(iStack_8,param_1,0xbc6,
                           "incorrect number of arguments to numeric-type constructor");
            }
          }
          FUN_007931f4(puVar7);
          goto LAB_00797152;
        }
        iVar2 = (**(code **)(*piVar8 + 8))();
        puVar7[4] = iVar2;
        if (iVar2 != 0) goto LAB_00797066;
LAB_007970f5:
        (**(code **)*puVar7)(1);
        goto LAB_007970fd;
      }
    }
    FUN_007921dc();
  }
LAB_007970fd:
  puVar7 = (undefined4 *)0x0;
LAB_00797152:
  if (piStack_10 != (int *)0x0) {
    (**(code **)*piStack_10)(1);
  }
  return puVar7;
}

