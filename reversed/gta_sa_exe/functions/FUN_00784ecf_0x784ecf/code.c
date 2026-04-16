/*
 * Decompiled function
 * Entry address: 0x784ecf
 * Signature: undefined FUN_00784ecf(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007b4d5c @ 0x7b4d5c | (global)
 * CALLEE: FUN_007b4d60 @ 0x7b4d60 | (global)
 * CALLEE: FUN_00784b99 @ 0x784b99 | (global)
 * CALLEE: FUN_00784bf9 @ 0x784bf9 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 FUN_00784ecf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  pvVar1 = operator_new(0x34);
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_007b4d5c();
  }
  if (iVar2 != 0) {
    iVar3 = FUN_007b4d60(param_1,param_2,param_3,param_4);
    if (-1 < iVar3) {
      uVar4 = FUN_00784bf9(iVar2);
      return uVar4;
    }
    FUN_00784b99(1);
  }
  return 0xffffffff;
}

