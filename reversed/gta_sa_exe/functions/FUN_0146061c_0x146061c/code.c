/*
 * Decompiled function
 * Entry address: 0x146061c
 * Signature: undefined FUN_0146061c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146076c @ 0x146076c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 */

void FUN_0146061c(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_0041ca70;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0146076c(param_1,param_3);
    param_1 = param_1 + 8;
  }
  ExceptionList = pvStack_10;
  return;
}

