/*
 * Decompiled function
 * Entry address: 0x63bb60
 * Signature: undefined FUN_0063bb60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0063bb60(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841678;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086e854;
  in_ECX[3] = param_1;
  in_ECX[4] = param_2;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  ExceptionList = pvStack_c;
  return;
}

