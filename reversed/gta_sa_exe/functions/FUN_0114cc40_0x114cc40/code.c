/*
 * Decompiled function
 * Entry address: 0x114cc40
 * Signature: undefined FUN_0114cc40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc22b0 @ 0xcc22b0 | (global)
 * CALLEE: FUN_0114c890 @ 0x114c890 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0114cc40(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1c01;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_00cc22b0(0x138,param_1);
  uStack_8 = 0;
  if (iVar1 != 0) {
    FUN_0114c890(param_2);
  }
  ExceptionList = pvStack_10;
  return;
}

