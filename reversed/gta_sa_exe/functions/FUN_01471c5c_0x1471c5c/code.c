/*
 * Decompiled function
 * Entry address: 0x1471c5c
 * Signature: undefined FUN_01471c5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014720dc @ 0x14720dc | (global)
 * CALLEE: FUN_014721bc @ 0x14721bc | (global)
 * CALLEE: FUN_01471c0c @ 0x1471c0c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_01471c5c(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041cb3e;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = &DAT_00421eb0;
  FUN_014720dc();
  uStack_8 = 0;
  FUN_014721bc();
  FUN_01471c0c();
  ExceptionList = pvStack_10;
  return in_ECX;
}

