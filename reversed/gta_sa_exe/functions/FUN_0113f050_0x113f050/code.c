/*
 * Decompiled function
 * Entry address: 0x113f050
 * Signature: undefined FUN_0113f050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3ab50 @ 0xe3ab50 | (global)
 * CALLEE: FUN_0113f0f0 @ 0x113f0f0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

void FUN_0113f050(void)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  uint uStack_8;
  
  puStack_c = &LAB_012c1a53;
  pvStack_10 = ExceptionList;
  uStack_8 = 1;
  ExceptionList = &pvStack_10;
  FUN_00e3ab50();
  uStack_8 = uStack_8 & 0xffffff00;
  FUN_00e3ab50();
  uStack_8 = 0xffffffff;
  FUN_0113f0f0();
  ExceptionList = pvStack_10;
  return;
}

