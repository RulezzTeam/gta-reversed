/*
 * Decompiled function
 * Entry address: 0x4a9d20
 * Signature: undefined FUN_004a9d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: FUN_004a4950 @ 0x4a4950 | (global)
 * CALLEE: FUN_004a8de0 @ 0x4a8de0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_004a9d20(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083990b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_LAB_0085a9c4;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    FUN_007f3820(in_ECX[3]);
    in_ECX[3] = 0;
  }
  if (in_ECX[4] != 0) {
    FUN_007f3820(in_ECX[4]);
    in_ECX[4] = 0;
  }
  if (in_ECX[5] != 0) {
    FUN_007f3820(in_ECX[5]);
    in_ECX[5] = 0;
  }
  if (in_ECX[5] != 0) {
    FUN_007f3820(in_ECX[5]);
    in_ECX[5] = 0;
  }
  FUN_004a4950();
  uStack_4 = 0xffffffff;
  FUN_004a8de0();
  ExceptionList = pvStack_c;
  return;
}

