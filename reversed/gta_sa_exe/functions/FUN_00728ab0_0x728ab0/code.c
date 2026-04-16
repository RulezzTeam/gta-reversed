/*
 * Decompiled function
 * Entry address: 0x728ab0
 * Signature: undefined FUN_00728ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005030a0 @ 0x5030a0 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_00728ab0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00848d38;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_LAB_00872a60;
  uStack_4 = 0;
  FUN_005030a0();
  uStack_4 = 0xffffffff;
  *in_ECX = &PTR_LAB_00859988;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

