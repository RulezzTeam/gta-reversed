/*
 * Decompiled function
 * Entry address: 0x12a9d70
 * Signature: undefined FUN_012a9d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01097e80 @ 0x1097e80 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

int FUN_012a9d70(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012f9c30;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_01097e80(param_3,param_1);
    param_3 = param_3 + 8;
  }
  ExceptionList = pvStack_10;
  return param_3;
}

