/*
 * Decompiled function
 * Entry address: 0xe3d740
 * Signature: undefined FUN_00e3d740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3d890 @ 0xe3d890 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00e3d740(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012b6c4f;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00e3d890(param_1,param_3);
    param_1 = param_1 + 0xc;
  }
  ExceptionList = pvStack_10;
  return;
}

