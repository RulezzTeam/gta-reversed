/*
 * Decompiled function
 * Entry address: 0x12a5350
 * Signature: undefined FUN_012a5350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a4c60 @ 0x12a4c60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

void * FUN_012a5350(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 uStack_c;
  void *pvStack_8;
  
  FUN_012a4c60();
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &uStack_18;
  }
  pvStack_10 = (void *)(**(code **)*param_2)(param_1[1]);
  if (pvStack_10 == (void *)0x0) {
    pvStack_10 = (void *)0x0;
  }
  else {
    uStack_c = param_1[1];
    uStack_14 = *param_1;
    pvStack_8 = pvStack_10;
    _memcpy(pvStack_10,(void *)*param_1,param_1[1]);
  }
  return pvStack_10;
}

