/*
 * Decompiled function
 * Entry address: 0x66eb70
 * Signature: undefined FUN_0066eb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01564fd0 @ 0x41b7d0 | (global)
 * CALLEE: thunk_FUN_0156e0c0 @ 0x41b870 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0066eb70(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00845568;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_008700a8;
  uStack_4 = 0;
  if (in_ECX[0xc] != 0) {
    thunk_FUN_01564fd0(in_ECX[0xc]);
  }
  if (in_ECX[0xb] != 0) {
    thunk_FUN_0156e0c0(in_ECX[0xb]);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

