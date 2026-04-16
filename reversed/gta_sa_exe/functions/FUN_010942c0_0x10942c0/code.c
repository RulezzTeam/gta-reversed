/*
 * Decompiled function
 * Entry address: 0x10942c0
 * Signature: undefined FUN_010942c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00f41a90 @ 0xf41a90 | (global)
 * CALLEE: FUN_010943e0 @ 0x10943e0 | (global)
 * CALLEE: FUN_01094540 @ 0x1094540 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_010942c0(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1723;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00f41a90();
  uStack_8 = 0;
  *in_ECX = &PTR_FUN_0153fac0;
  FUN_010943e0();
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  FUN_01094540(1);
  in_ECX[0x4c] = 0;
  ExceptionList = pvStack_10;
  return in_ECX;
}

