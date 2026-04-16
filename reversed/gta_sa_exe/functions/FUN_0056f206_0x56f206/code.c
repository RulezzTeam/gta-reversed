/*
 * Decompiled function
 * Entry address: 0x56f206
 * Signature: undefined FUN_0056f206(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * CALLEE: FUN_004e6c30 @ 0x4e6c30 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0056f206(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c058;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_LAB_0085f368;
  uStack_4 = 0;
  if ((DAT_00b61d48 == in_ECX) && (DAT_00b61d4c != 0)) {
    DAT_00b61cfc = 1;
    if (DAT_00b61d00 != 0) {
      FUN_004ef850();
      DAT_00b61d00 = 0;
    }
    FUN_004e6c30();
  }
  uStack_4 = 0xffffffff;
  *in_ECX = &PTR_LAB_00859988;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

