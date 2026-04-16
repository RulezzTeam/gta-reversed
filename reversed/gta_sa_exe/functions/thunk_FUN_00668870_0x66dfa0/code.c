/*
 * Decompiled function
 * Entry address: 0x66dfa0
 * Signature: undefined thunk_FUN_00668870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void thunk_FUN_00668870(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00844ef8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086fe00;
  uStack_4 = 0;
  if (in_ECX[4] != 0) {
    FUN_00571a00(in_ECX + 4);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

