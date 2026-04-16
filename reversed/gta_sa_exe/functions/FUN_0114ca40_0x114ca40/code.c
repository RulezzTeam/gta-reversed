/*
 * Decompiled function
 * Entry address: 0x114ca40
 * Signature: undefined FUN_0114ca40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0114cb70 @ 0x114cb70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0114ca40(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012c1bd0;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0114cb70(param_1,param_3);
    param_1 = param_1 + 0x138;
  }
  ExceptionList = pvStack_10;
  return;
}

