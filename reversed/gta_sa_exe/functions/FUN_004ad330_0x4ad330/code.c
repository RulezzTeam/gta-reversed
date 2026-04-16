/*
 * Decompiled function
 * Entry address: 0x4ad330
 * Signature: undefined FUN_004ad330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_004ad330(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839aa8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0085ad30;
  uStack_4 = 0;
  if (in_ECX[6] != 0) {
    FUN_00571a00(in_ECX + 6);
  }
  if (in_ECX[5] != 0) {
    FUN_00571a00(in_ECX + 5);
  }
  *in_ECX = &PTR_LAB_0085ab38;
  ExceptionList = pvStack_c;
  return;
}

