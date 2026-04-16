/*
 * Decompiled function
 * Entry address: 0x6d0a10
 * Signature: undefined FUN_006d0a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004fb8c0 @ 0x4fb8c0 | (global)
 * CALLEE: FUN_004f2b80 @ 0x4f2b80 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 */

void FUN_006d0a10(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_008486c6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_LAB_00862cec;
  uStack_4 = 1;
  if (*(char *)(in_ECX + 0x29) != '\0') {
    FUN_004fb8c0();
  }
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_004f2b80();
  uStack_4 = 0xffffffff;
  *in_ECX = &PTR_LAB_00859988;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

