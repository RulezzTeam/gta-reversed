/*
 * Decompiled function
 * Entry address: 0x5dea00
 * Signature: undefined FUN_005dea00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004ac480 @ 0x4ac480 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_005dea00(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083d808;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086c2b0;
  uStack_4 = 0;
  if (in_ECX[5] != 0) {
    FUN_00571a00(in_ECX + 5);
  }
  uStack_4 = 0xffffffff;
  FUN_004ac480();
  ExceptionList = pvStack_c;
  return;
}

