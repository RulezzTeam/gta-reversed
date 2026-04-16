/*
 * Decompiled function
 * Entry address: 0x146078c
 * Signature: undefined FUN_0146078c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146076c @ 0x146076c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

int FUN_0146078c(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_0041ca80;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0146076c(param_3,param_1);
    param_3 = param_3 + 8;
  }
  ExceptionList = pvStack_10;
  return param_3;
}

