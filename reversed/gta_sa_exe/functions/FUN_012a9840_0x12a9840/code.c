/*
 * Decompiled function
 * Entry address: 0x12a9840
 * Signature: undefined FUN_012a9840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a9b70 @ 0x12a9b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_012a9840(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012f9bf0;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_012a9b70(param_1,param_3);
    param_1 = param_1 + 0x104;
  }
  ExceptionList = pvStack_10;
  return;
}

