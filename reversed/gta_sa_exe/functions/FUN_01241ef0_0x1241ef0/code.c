/*
 * Decompiled function
 * Entry address: 0x1241ef0
 * Signature: undefined FUN_01241ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01241f40 @ 0x1241f40 | (global)
 * CALLEE: FUN_00e38ff0 @ 0xe38ff0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_01241ef0(void)

{
  undefined4 extraout_var;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012e65bb;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_01241f40();
  uStack_8 = 0xffffffff;
  FUN_00e38ff0(extraout_var);
  ExceptionList = pvStack_10;
  return;
}

