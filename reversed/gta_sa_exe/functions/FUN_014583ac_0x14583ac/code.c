/*
 * Decompiled function
 * Entry address: 0x14583ac
 * Signature: undefined FUN_014583ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x1467ba0 | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: FUN_0146582c @ 0x146582c | (global)
 * CALLEE: FUN_0146385c @ 0x146385c | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 */

undefined4 FUN_014583ac(undefined4 param_1,uint param_2)

{
  void *pvVar1;
  int in_ECX;
  undefined1 uStack_9;
  void *pvStack_8;
  
  pvStack_8 = operator_new(param_2);
  if (pvStack_8 != (void *)0x0) {
    if (*(int *)(in_ECX + 0x224) != 0) {
      _free(*(void **)(in_ECX + 0x224));
    }
    pvVar1 = operator_new(param_2 * 2 + 10);
    *(void **)(in_ECX + 0x224) = pvVar1;
    if (*(int *)(in_ECX + 0x224) != 0) {
      uStack_9 = 0x60;
      FUN_0146824c(pvStack_8,param_1,param_2);
      FUN_0146582c(pvStack_8,param_2,&uStack_9,1,pvStack_8);
      FUN_0146385c(pvStack_8,param_2,*(undefined4 *)(in_ECX + 0x224));
      return *(undefined4 *)(in_ECX + 0x224);
    }
    _free(pvStack_8);
  }
  return 0;
}

