/*
 * Decompiled function
 * Entry address: 0x542450
 * Signature: undefined FUN_00542450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00705b30 @ 0x705b30 | (global)
 * CALLEE: FUN_00536e10 @ 0x536e10 | (global)
 * CALLEE: FUN_00535e90 @ 0x535e90 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_00542450(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_0083c996;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00863ba0;
  uStack_4 = 1;
  if (in_ECX[0x4d] != 0) {
    FUN_00705b30(in_ECX[0x4d]);
  }
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_00536e10();
  uStack_4 = 0xffffffff;
  FUN_00535e90();
  ExceptionList = pvStack_c;
  return;
}

