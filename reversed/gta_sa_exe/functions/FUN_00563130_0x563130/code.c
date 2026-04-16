/*
 * Decompiled function
 * Entry address: 0x563130
 * Signature: undefined FUN_00563130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00552470 @ 0x552470 | (global)
 * CALLEE: FUN_00552400 @ 0x552400 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00563130(void)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083cca8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00552470();
  uStack_4 = 0xffffffff;
  FUN_00552400();
  ExceptionList = pvStack_c;
  return;
}

