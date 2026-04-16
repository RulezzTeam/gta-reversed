/*
 * Decompiled function
 * Entry address: 0x148a9fc
 * Signature: undefined FUN_0148a9fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<char> @ 0x1487abc | std::allocator<char>
 * CALLEE: FUN_0148a72c @ 0x148a72c | (global)
 * CALLEE: CBlobProperty @ 0x148ad3c | CBlobProperty
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: allocator<char> * | allocator<char>
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

allocator<char> * FUN_0148a9fc(void *param_1)

{
  allocator<char> *in_ECX;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x10010b9b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  std::allocator<char>::allocator<char>(in_ECX);
  FUN_0148a72c();
  *(undefined4 *)in_ECX = 0x10011664;
  CBlobProperty::CBlobProperty((CBlobProperty *)(in_ECX + 8),param_1);
  uStack_8 = 0;
  (**(code **)(*_DAT_10014834 + 4))();
  ExceptionList = pvStack_10;
  return in_ECX;
}

