/*
 * Decompiled function
 * Entry address: 0x1094590
 * Signature: undefined FUN_01094590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00f41a90 @ 0xf41a90 | (global)
 * CALLEE: `vector_constructor_iterator' @ 0x1094150 | (global)
 * CALLEE: FUN_01093600 @ 0x1093600 | (global)
 * CALLEE: FUN_01093850 @ 0x1093850 | (global)
 * CALLEE: _strncpy @ 0x115d310 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_01094590(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1738;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00f41a90();
  uStack_8 = 0;
  *in_ECX = &PTR_FUN_0153fb40;
  _vector_constructor_iterator_(in_ECX + 0xc,0xc,0x20,FUN_01094660);
  in_ECX[0x6d] = 0;
  in_ECX[0x6c] = 0x20;
  FUN_01093600(in_ECX + 0xc,in_ECX + 0x6c,5);
  in_ECX[1] = 3;
  uVar1 = FUN_01093850();
  in_ECX[2] = uVar1;
  _strncpy((char *)(in_ECX + 3),s_CcdAccessAspi___0153fb2c,0x20);
  ExceptionList = pvStack_10;
  return in_ECX;
}

