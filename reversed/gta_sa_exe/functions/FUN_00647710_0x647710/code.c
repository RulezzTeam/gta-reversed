/*
 * Decompiled function
 * Entry address: 0x647710
 * Signature: undefined FUN_00647710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00647710(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00842788;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086ee94;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 2);
  }
  ExceptionList = pvStack_c;
  return;
}

