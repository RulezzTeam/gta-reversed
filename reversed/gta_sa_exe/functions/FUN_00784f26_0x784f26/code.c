/*
 * Decompiled function
 * Entry address: 0x784f26
 * Signature: undefined FUN_00784f26(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007856cd @ 0x7856cd | (global)
 * CALLEE: FUN_007856d1 @ 0x7856d1 | (global)
 * CALLEE: FUN_00784bb5 @ 0x784bb5 | (global)
 * CALLEE: FUN_00784cb1 @ 0x784cb1 | (global)
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00784f26(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  
  pvVar1 = operator_new(0x60);
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_007856cd();
  }
  if (iVar2 != 0) {
    iVar2 = FUN_007856d1(param_1,param_2,param_3,param_4);
    if (-1 < iVar2) {
      uVar3 = FUN_00784cb1();
      return uVar3;
    }
    FUN_00784bb5();
  }
  return 0xffffffff;
}

