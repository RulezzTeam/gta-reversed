/*
 * Decompiled function
 * Entry address: 0x5a1d10
 * Signature: undefined FUN_005a1d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542260 @ 0x542260 | (global)
 * CALLEE: FUN_0059f840 @ 0x59f840 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_005a1d10(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d2a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00542260();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_00866f60;
  in_ECX[0x5c] = 0;
  FUN_0059f840();
  *(undefined1 *)(in_ECX + 0x4f) = 0;
  ExceptionList = pvStack_c;
  return;
}

