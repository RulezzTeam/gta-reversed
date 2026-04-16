/*
 * Decompiled function
 * Entry address: 0xe3d8b0
 * Signature: undefined FUN_00e3d8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3d890 @ 0xe3d890 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

int FUN_00e3d8b0(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012b6c59;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    FUN_00e3d890(param_3,param_1);
    param_3 = param_3 + 0xc;
  }
  ExceptionList = pvStack_10;
  return param_3;
}

