/*
 * Decompiled function
 * Entry address: 0x147294c
 * Signature: undefined FUN_0147294c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01472a8c @ 0x1472a8c | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0147294c(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_0041cbb0;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_01472a8c(param_1,param_3);
    param_1 = param_1 + 8;
  }
  ExceptionList = pvStack_10;
  return;
}

