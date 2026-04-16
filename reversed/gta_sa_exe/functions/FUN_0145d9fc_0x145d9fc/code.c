/*
 * Decompiled function
 * Entry address: 0x145d9fc
 * Signature: undefined FUN_0145d9fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d4ac @ 0x145d4ac | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 */

int FUN_0145d9fc(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_0041c8a0;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x400) {
    FUN_0145d4ac(param_3,param_1);
    param_3 = param_3 + 0x400;
  }
  ExceptionList = pvStack_10;
  return param_3;
}

