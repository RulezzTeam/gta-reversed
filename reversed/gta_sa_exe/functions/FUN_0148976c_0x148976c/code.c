/*
 * Decompiled function
 * Entry address: 0x148976c
 * Signature: undefined FUN_0148976c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x148dbbe | (global)
 * CALLEE: FUN_01489b4c @ 0x1489b4c | (global)
 * CALLEE: FUN_014898dc @ 0x14898dc | (global)
 * CALLEE: FUN_014898cc @ 0x14898cc | (global)
 * CALLEE: FUN_0148541c @ 0x148541c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

int FUN_0148976c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  int *piStack_38;
  int iStack_1c;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x10010acb;
  pvStack_10 = ExceptionList;
  if (param_3 == (undefined4 *)0x0) {
    iStack_1c = -0x7fffbffd;
  }
  else {
    ExceptionList = &pvStack_10;
    *param_3 = 0;
    iStack_1c = -0x7ff8fff2;
    uStack_8 = 0;
    pvVar1 = operator_new(0x3c);
    uStack_8 = CONCAT31(uStack_8._1_3_,1);
    if (pvVar1 == (void *)0x0) {
      piStack_38 = (int *)0x0;
    }
    else {
      piStack_38 = (int *)FUN_01489b4c(param_1);
    }
    uStack_8 = 0xffffffff;
    if (piStack_38 != (int *)0x0) {
      FUN_014898dc(param_1);
      FUN_014898cc();
      iStack_1c = FUN_0148541c();
      if (-1 < iStack_1c) {
        iStack_1c = FUN_0148541c();
      }
      FUN_014898cc();
      if (iStack_1c == 0) {
        iStack_1c = (**(code **)*piStack_38)(piStack_38,param_2,param_3);
      }
      if ((iStack_1c != 0) && (piStack_38 != (int *)0x0)) {
        (**(code **)(*piStack_38 + 0x14))(1);
      }
    }
  }
  ExceptionList = pvStack_10;
  return iStack_1c;
}

