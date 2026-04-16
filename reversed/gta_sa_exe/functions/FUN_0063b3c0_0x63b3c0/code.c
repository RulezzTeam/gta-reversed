/*
 * Decompiled function
 * Entry address: 0x63b3c0
 * Signature: undefined FUN_0063b3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_0063b3c0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008414e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e778;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    FUN_00571a00(in_ECX + 3);
  }
  if (in_ECX[4] != 0) {
    FUN_00571a00(in_ECX + 4);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

