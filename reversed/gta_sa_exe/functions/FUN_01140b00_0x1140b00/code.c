/*
 * Decompiled function
 * Entry address: 0x1140b00
 * Signature: undefined FUN_01140b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01140a50 @ 0x1140a50 | (global)
 * CALLEE: FUN_01140f80 @ 0x1140f80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_01140b00(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012c1ade;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = &PTR_FUN_015453a8;
  uStack_8 = 0;
  FUN_01140a50();
  uStack_8 = 0xffffffff;
  FUN_01140f80();
  ExceptionList = pvStack_10;
  return;
}

