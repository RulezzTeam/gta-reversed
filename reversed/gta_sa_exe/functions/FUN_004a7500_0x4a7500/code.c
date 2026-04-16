/*
 * Decompiled function
 * Entry address: 0x4a7500
 * Signature: undefined FUN_004a7500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8460 @ 0x4a8460 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004a7500(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008394f8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_004a8460();
  *in_ECX = &PTR_LAB_0085a7dc;
  ExceptionList = pvStack_c;
  return;
}

