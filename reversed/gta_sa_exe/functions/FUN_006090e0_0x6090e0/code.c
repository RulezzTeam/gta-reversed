/*
 * Decompiled function
 * Entry address: 0x6090e0
 * Signature: undefined FUN_006090e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004abfc0 @ 0x4abfc0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006090e0(int param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083eb98;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004abfc0();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086d0e0;
  in_ECX[3] = param_1;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_c;
  return;
}

