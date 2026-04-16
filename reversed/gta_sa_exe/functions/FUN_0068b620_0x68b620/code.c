/*
 * Decompiled function
 * Entry address: 0x68b620
 * Signature: undefined FUN_0068b620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_0068b620(int param_1)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846ce8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_00870984;
  in_ECX[2] = param_1;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[4] = 0;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 2);
  }
  ExceptionList = pvStack_c;
  return;
}

