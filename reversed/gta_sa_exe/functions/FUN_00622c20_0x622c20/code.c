/*
 * Decompiled function
 * Entry address: 0x622c20
 * Signature: undefined FUN_00622c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_00622c20(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083f9b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086dac4;
  uStack_4 = 0;
  if (in_ECX[4] != 0) {
    FUN_00571a00(in_ECX + 4);
  }
  if (in_ECX[5] != 0) {
    FUN_00571a00(in_ECX + 5);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

