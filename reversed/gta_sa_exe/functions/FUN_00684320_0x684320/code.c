/*
 * Decompiled function
 * Entry address: 0x684320
 * Signature: undefined FUN_00684320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e52a0 @ 0x4e52a0 | (global)
 * CALLEE: FUN_00683a40 @ 0x683a40 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_00684320(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00846988;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_008707c4;
  uStack_4 = 0;
  if ((*(char *)(in_ECX + 0x1d) != '\0') && (*(char *)((int)in_ECX + 0x76) != '\0')) {
    FUN_004e52a0();
  }
  uStack_4 = 0xffffffff;
  FUN_00683a40();
  ExceptionList = pvStack_c;
  return;
}

