/*
 * Decompiled function
 * Entry address: 0x1489b4c
 * Signature: undefined FUN_01489b4c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148a56c @ 0x148a56c | (global)
 * CALLEE: FUN_01489bac @ 0x1489bac | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_01489b4c(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x10010b28;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0148a56c();
  uStack_8 = 0;
  *in_ECX = 0x10011550;
  FUN_01489bac();
  ExceptionList = pvStack_10;
  return in_ECX;
}

