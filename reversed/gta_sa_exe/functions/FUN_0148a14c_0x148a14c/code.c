/*
 * Decompiled function
 * Entry address: 0x148a14c
 * Signature: undefined FUN_0148a14c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x148dbbe | (global)
 * CALLEE: FUN_0148a6ac @ 0x148a6ac | (global)
 * CALLEE: FUN_0148a29c @ 0x148a29c | (global)
 * CALLEE: FUN_0148a2ac @ 0x148a2ac | (global)
 * CALLEE: FUN_0148541c @ 0x148541c | (global)
 * CALLEE: FUN_0148a30c @ 0x148a30c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

int FUN_0148a14c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  int *piStack_30;
  int iStack_1c;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x10010b40;
  pvStack_10 = ExceptionList;
  if (param_3 == (undefined4 *)0x0) {
    iStack_1c = -0x7fffbffd;
  }
  else {
    ExceptionList = &pvStack_10;
    *param_3 = 0;
    iStack_1c = -0x7ff8fff2;
    uStack_8 = 0;
    pvVar1 = operator_new(0x28);
    if (pvVar1 == (void *)0x0) {
      piStack_30 = (int *)0x0;
    }
    else {
      piStack_30 = (int *)FUN_0148a6ac(param_1);
    }
    uStack_8 = 0xffffffff;
    if (piStack_30 != (int *)0x0) {
      FUN_0148a29c(param_1);
      FUN_0148a2ac();
      iStack_1c = FUN_0148541c();
      if (-1 < iStack_1c) {
        iStack_1c = FUN_0148541c();
      }
      FUN_0148a30c();
      if (iStack_1c == 0) {
        iStack_1c = (**(code **)*piStack_30)(piStack_30,param_2,param_3);
      }
      if ((iStack_1c != 0) && (piStack_30 != (int *)0x0)) {
        (**(code **)(*piStack_30 + 0x20))(1);
      }
    }
  }
  ExceptionList = pvStack_10;
  return iStack_1c;
}

