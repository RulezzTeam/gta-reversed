/*
 * Decompiled function
 * Entry address: 0x493890
 * Signature: undefined thunk_FUN_01566130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void thunk_FUN_01566130(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00838ad3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0085a388;
  uStack_4 = 1;
  if (in_ECX[3] != 0) {
    FUN_00571a00(in_ECX + 3);
  }
  in_ECX[0x10] = &PTR_LAB_00859dc4;
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

