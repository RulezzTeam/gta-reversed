/*
 * Decompiled function
 * Entry address: 0x4a77a0
 * Signature: undefined FUN_004a77a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a87f0 @ 0x4a87f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004a77a0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008395b8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_004a87f0();
  *in_ECX = &PTR_LAB_0085a7dc;
  ExceptionList = pvStack_c;
  return;
}

