/*
 * Decompiled function
 * Entry address: 0x6cdc30
 * Signature: undefined FUN_006cdc30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d0b30 @ 0x6d0b30 | (global)
 * CALLEE: FUN_006a61e0 @ 0x6a61e0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_006cdc30(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00848618;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00871ae8;
  uStack_4 = 0;
  FUN_006d0b30();
  uStack_4 = 0xffffffff;
  FUN_006a61e0();
  ExceptionList = pvStack_c;
  return;
}

