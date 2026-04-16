/*
 * Decompiled function
 * Entry address: 0x1472acc
 * Signature: undefined FUN_01472acc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01472a8c @ 0x1472a8c | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int FUN_01472acc(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_0041cbc0;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_01472a8c(param_3,param_1);
    param_3 = param_3 + 8;
  }
  ExceptionList = pvStack_10;
  return param_3;
}

