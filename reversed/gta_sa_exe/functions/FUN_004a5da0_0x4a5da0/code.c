/*
 * Decompiled function
 * Entry address: 0x4a5da0
 * Signature: undefined FUN_004a5da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8440 @ 0x4a8440 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_004a5da0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008390d8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0085a8b4;
  FUN_004a8440();
  *(undefined2 *)(in_ECX + 1) = 0x2200;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  ExceptionList = pvStack_c;
  return;
}

