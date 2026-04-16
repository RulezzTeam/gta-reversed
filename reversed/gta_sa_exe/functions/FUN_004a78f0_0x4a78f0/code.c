/*
 * Decompiled function
 * Entry address: 0x4a78f0
 * Signature: undefined FUN_004a78f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a89b0 @ 0x4a89b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004a78f0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839618;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_004a89b0();
  *in_ECX = &PTR_LAB_0085a7dc;
  ExceptionList = pvStack_c;
  return;
}

