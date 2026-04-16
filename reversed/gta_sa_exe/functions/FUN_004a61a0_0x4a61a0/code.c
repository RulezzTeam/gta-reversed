/*
 * Decompiled function
 * Entry address: 0x4a61a0
 * Signature: undefined FUN_004a61a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8b50 @ 0x4a8b50 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_004a61a0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839178;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0085a8f0;
  FUN_004a8b50();
  *(undefined2 *)(in_ECX + 1) = 0x4008;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  ExceptionList = pvStack_c;
  return;
}

