/*
 * Decompiled function
 * Entry address: 0x6f54d0
 * Signature: undefined FUN_006f54d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004fb8c0 @ 0x4fb8c0 | (global)
 * CALLEE: FUN_006e2b40 @ 0x6e2b40 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_006f54d0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00848a88;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00872370;
  uStack_4 = 0;
  FUN_004fb8c0();
  uStack_4 = 0xffffffff;
  FUN_006e2b40();
  ExceptionList = pvStack_c;
  return;
}

