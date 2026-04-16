/*
 * Decompiled function
 * Entry address: 0x65dc10
 * Signature: undefined FUN_0065dc10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004ac010 @ 0x4ac010 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0065dc10(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008442d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086f878;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    FUN_00571a00(in_ECX + 3);
  }
  uStack_4 = 0xffffffff;
  FUN_004ac010();
  ExceptionList = pvStack_c;
  return;
}

