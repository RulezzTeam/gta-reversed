/*
 * Decompiled function
 * Entry address: 0x4afbf0
 * Signature: undefined FUN_004afbf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_004afbf0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00839f28;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0085b298;
  uStack_4 = 0;
  if (in_ECX[5] != 0) {
    FUN_00571a00(in_ECX + 5);
  }
  *in_ECX = &PTR_LAB_0085ab38;
  ExceptionList = pvStack_c;
  return;
}

