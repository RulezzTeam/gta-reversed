/*
 * Decompiled function
 * Entry address: 0x4a11e0
 * Signature: undefined FUN_004a11e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004a8db0 @ 0x4a8db0 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004a11e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838e7b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004a9be0(param_2,param_3,param_4,1);
  if (iVar1 != 0) {
    pvVar2 = operator_new(0x10);
    uStack_4 = 0;
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      FUN_004a8db0();
    }
    uStack_4 = 0xffffffff;
    *(int *)((int)pvVar2 + 8) = iVar1;
    *(undefined4 *)((int)pvVar2 + 0xc) = param_1;
    FUN_004a8df0(pvVar2);
    FUN_004aa2f0();
  }
  ExceptionList = pvStack_c;
  return;
}

