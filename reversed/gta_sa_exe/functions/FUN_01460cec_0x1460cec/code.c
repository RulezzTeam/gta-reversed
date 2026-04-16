/*
 * Decompiled function
 * Entry address: 0x1460cec
 * Signature: undefined FUN_01460cec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145ea2c @ 0x145ea2c | (global)
 * CALLEE: `vector_constructor_iterator' @ 0x146088c | (global)
 * CALLEE: FUN_014623ec @ 0x14623ec | (global)
 * CALLEE: FUN_0146263c @ 0x146263c | (global)
 * CALLEE: _strncpy @ 0x146980c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_01460cec(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041cae8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0145ea2c();
  uStack_8 = 0;
  *in_ECX = 0x41e138;
  _vector_constructor_iterator_(in_ECX + 0xc,0xc,0x20,(_func_void_ptr_void_ptr *)0x40a4c0);
  in_ECX[0x6d] = 0;
  in_ECX[0x6c] = 0x20;
  FUN_014623ec(in_ECX + 0xc,in_ECX + 0x6c,5);
  in_ECX[1] = 3;
  uVar1 = FUN_0146263c();
  in_ECX[2] = uVar1;
  _strncpy((char *)(in_ECX + 3),(char *)0x41e124,0x20);
  ExceptionList = pvStack_10;
  return in_ECX;
}

