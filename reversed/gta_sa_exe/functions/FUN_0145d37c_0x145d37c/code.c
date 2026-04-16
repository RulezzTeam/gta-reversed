/*
 * Decompiled function
 * Entry address: 0x145d37c
 * Signature: undefined FUN_0145d37c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d4ac @ 0x145d4ac | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 */

void FUN_0145d37c(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_0041c890;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0145d4ac(param_1,param_3);
    param_1 = param_1 + 0x400;
  }
  ExceptionList = pvStack_10;
  return;
}

