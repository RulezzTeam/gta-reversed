/*
 * Decompiled function
 * Entry address: 0x4a5e20
 * Signature: undefined FUN_004a5e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a87d0 @ 0x4a87d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_004a5e20(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008390f8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0085a8c0;
  FUN_004a87d0();
  *(undefined2 *)(in_ECX + 1) = 0x2400;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  ExceptionList = pvStack_c;
  return;
}

