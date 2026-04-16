/*
 * Decompiled function
 * Entry address: 0x78506d
 * Signature: undefined FUN_0078506d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_0078543d @ 0x78543d | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_00784e17 @ 0x784e17 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_0078506d(undefined4 param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  pvVar1 = operator_new(0x38);
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_007851ab();
  }
  if (iVar2 != 0) {
    iVar3 = FUN_0078543d(param_1);
    if (-1 < iVar3) {
      uVar4 = FUN_00784e17(iVar2);
      return uVar4;
    }
    FUN_00784bd1(1);
  }
  return 0xffffffff;
}

