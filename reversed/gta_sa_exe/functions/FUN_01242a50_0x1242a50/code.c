/*
 * Decompiled function
 * Entry address: 0x1242a50
 * Signature: undefined FUN_01242a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01242d30 @ 0x1242d30 | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_0129ca00 @ 0x129ca00 | (global)
 * CALLEE: FUN_0129a080 @ 0x129a080 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_01242a50(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 *in_ECX;
  undefined4 uStack_20;
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_012e6676;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_01242d30();
  iStack_8 = 0;
  *in_ECX = 0;
  in_ECX[4] = 0;
  pvVar1 = operator_new(0xab5c);
  iStack_8._0_1_ = 1;
  if (pvVar1 == (void *)0x0) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = FUN_0129ca00();
  }
  iStack_8 = (uint)iStack_8._1_3_ << 8;
  *in_ECX = uStack_20;
  FUN_0129a080(param_1,param_2);
  ExceptionList = pvStack_10;
  return in_ECX;
}

