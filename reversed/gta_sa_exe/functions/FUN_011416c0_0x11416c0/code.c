/*
 * Decompiled function
 * Entry address: 0x11416c0
 * Signature: undefined FUN_011416c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01141800 @ 0x1141800 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_011416c0(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012c1b50;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_01141800(param_1,param_3);
    param_1 = param_1 + 8;
  }
  ExceptionList = pvStack_10;
  return;
}

