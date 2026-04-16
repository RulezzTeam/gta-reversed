/*
 * Decompiled function
 * Entry address: 0x654950
 * Signature: undefined FUN_00654950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01564fd0 @ 0x41b7d0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00654950(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00843638;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086f334;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    thunk_FUN_01564fd0(in_ECX[3]);
  }
  if (in_ECX[4] != 0) {
    thunk_FUN_01564fd0(in_ECX[4]);
  }
  if (in_ECX[0xe] != 0) {
    FUN_00571a00(in_ECX + 0xe);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

