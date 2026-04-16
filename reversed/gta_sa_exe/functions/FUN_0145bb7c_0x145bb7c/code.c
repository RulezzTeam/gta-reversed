/*
 * Decompiled function
 * Entry address: 0x145bb7c
 * Signature: undefined FUN_0145bb7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145bd0c @ 0x145bd0c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0145bb7c(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_0041c7f0;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0145bd0c(param_1,param_3);
    param_1 = param_1 + 0x1fe;
  }
  ExceptionList = pvStack_10;
  return;
}

