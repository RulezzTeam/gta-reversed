/*
 * Decompiled function
 * Entry address: 0x4a95c0
 * Signature: undefined FUN_004a95c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9500 @ 0x4a9500 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004aaf00 @ 0x4aaf00 | (global)
 * CALLEE: FUN_004aa750 @ 0x4aa750 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_004aa6f0 @ 0x4aa6f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_004a95c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083988b;
  pvStack_c = ExceptionList;
  uVar4 = 0;
  if ((param_1 == 0) ||
     (ExceptionList = &pvStack_c, cVar1 = FUN_004a9500(param_1,param_2,param_3,param_4),
     cVar1 == '\0')) {
    uVar4 = 0;
  }
  else {
    pvVar2 = operator_new(0x104);
    uStack_4 = 0;
    if (pvVar2 != (void *)0x0) {
      uVar4 = FUN_004aaf00();
    }
    uStack_4 = 0xffffffff;
    FUN_004aa750(param_1,param_2,param_3);
    FUN_004a8df0(uVar4);
    iVar3 = FUN_0049ea50();
    if (iVar3 == 0) {
      uVar5 = 0x3f000000;
    }
    else {
      iVar3 = FUN_0049ea50();
      if (iVar3 == 1) {
        uVar5 = 0x3f400000;
      }
      else {
        iVar3 = FUN_0049ea50();
        if (iVar3 < 2) {
          ExceptionList = pvStack_c;
          return uVar4;
        }
        uVar5 = 0x3f800000;
      }
    }
    FUN_004aa6f0(uVar5);
  }
  ExceptionList = pvStack_c;
  return uVar4;
}

