/*
 * Decompiled function
 * Entry address: 0x63ccc0
 * Signature: undefined FUN_0063ccc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0063ca40 @ 0x63ca40 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_0063ccc0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008418f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e9a4;
  uStack_4 = 0;
  if (in_ECX[9] != 0) {
    FUN_00571a00(in_ECX + 9);
  }
  uStack_4 = 0xffffffff;
  FUN_0063ca40();
  ExceptionList = pvStack_c;
  return;
}

