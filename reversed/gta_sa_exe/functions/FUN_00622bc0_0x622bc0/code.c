/*
 * Decompiled function
 * Entry address: 0x622bc0
 * Signature: undefined FUN_00622bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00622bc0(int param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f998;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086dac4;
  in_ECX[3] = 0xffffffff;
  in_ECX[4] = param_1;
  in_ECX[5] = 0;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  ExceptionList = pvStack_c;
  return;
}

