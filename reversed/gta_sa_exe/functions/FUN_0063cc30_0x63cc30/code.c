/*
 * Decompiled function
 * Entry address: 0x63cc30
 * Signature: undefined FUN_0063cc30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063c940 @ 0x63c940 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0063cc30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  void *pvVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008418d8;
  pvStack_c = ExceptionList;
  pvVar1 = (void *)0xffffffff;
  ExceptionList = &pvStack_c;
  FUN_0063c940(param_1,param_5,0xffffffff,param_4);
  *in_ECX = &PTR_FUN_0086e9a4;
  in_ECX[9] = puStack_8;
  in_ECX[10] = uStack_4;
  if (puStack_8 != (undefined1 *)0x0) {
    FUN_00571b70(in_ECX + 9);
  }
  ExceptionList = pvVar1;
  return;
}

