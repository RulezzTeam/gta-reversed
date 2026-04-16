/*
 * Decompiled function
 * Entry address: 0x12a3d20
 * Signature: undefined FUN_012a3d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3cf0 @ 0x12a3cf0 | (global)
 * CALLEE: FUN_012a3ad0 @ 0x12a3ad0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_012a3d20(undefined4 param_1)

{
  undefined4 in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012f9a58;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_012a3cf0();
  uStack_8 = 0;
  FUN_012a3ad0(param_1);
  ExceptionList = pvStack_10;
  return in_ECX;
}

