/*
 * Decompiled function
 * Entry address: 0x12a9cc0
 * Signature: undefined FUN_012a9cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a9b70 @ 0x12a9b70 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

int FUN_012a9cc0(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012f9c20;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x104) {
    FUN_012a9b70(param_3,param_1);
    param_3 = param_3 + 0x104;
  }
  ExceptionList = pvStack_10;
  return param_3;
}

