/*
 * Decompiled function
 * Entry address: 0x1140a60
 * Signature: undefined FUN_01140a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01140ee0 @ 0x1140ee0 | (global)
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_01140a10 @ 0x1140a10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_01140a60(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1ade;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = &PTR_FUN_015453a8;
  FUN_01140ee0();
  uStack_8 = 0;
  FUN_012432b0();
  FUN_01140a10();
  ExceptionList = pvStack_10;
  return in_ECX;
}

