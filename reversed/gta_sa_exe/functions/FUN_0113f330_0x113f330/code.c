/*
 * Decompiled function
 * Entry address: 0x113f330
 * Signature: undefined FUN_0113f330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f430 @ 0x113f430 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: destroy @ 0x1246180 | std::allocator<struct_std::_Container_proxy>
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * TYPE: int | int
 * TYPE: _Container_proxy * | _Container_proxy
 */

void FUN_0113f330(void)

{
  _Container_proxy *p_Var1;
  int in_ECX;
  
  FUN_0113f430();
  p_Var1 = (_Container_proxy *)FUN_0113f1c0(*(undefined4 *)(in_ECX + 4));
  std::allocator<struct_std::_Container_proxy>::destroy
            ((allocator<struct_std::_Container_proxy> *)(in_ECX + 1),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_0113f420(*(undefined4 *)(in_ECX + 4));
  std::allocator<struct_std::_Container_proxy>::destroy
            ((allocator<struct_std::_Container_proxy> *)(in_ECX + 1),p_Var1);
  deallocate(*(undefined4 *)(in_ECX + 4),1);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}

