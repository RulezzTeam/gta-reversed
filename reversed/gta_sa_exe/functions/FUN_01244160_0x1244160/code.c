/*
 * Decompiled function
 * Entry address: 0x1244160
 * Signature: undefined FUN_01244160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * CALLEE: destroy @ 0x1246180 | std::allocator<struct_std::_Container_proxy>
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * TYPE: _Container_proxy * | _Container_proxy
 * TYPE: undefined4 * | undefined4
 * TYPE: allocator<struct_std::_Container_proxy> * | allocator<struct_std::_Container_proxy>
 */

void FUN_01244160(void)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  allocator<struct_std::_Container_proxy> *in_ECX;
  _Container_proxy *p_Stack_8;
  
  puVar2 = (undefined4 *)FUN_0113f1c0(*(undefined4 *)(in_ECX + 4));
  p_Stack_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_0113f1c0(*(undefined4 *)(in_ECX + 4));
  *puVar2 = *(undefined4 *)(in_ECX + 4);
  puVar2 = (undefined4 *)FUN_0113f420(*(undefined4 *)(in_ECX + 4));
  *puVar2 = *(undefined4 *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  while (p_Stack_8 != *(_Container_proxy **)(in_ECX + 4)) {
    puVar2 = (undefined4 *)FUN_0113f1c0(p_Stack_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<struct_std::_Container_proxy>::destroy(in_ECX,p_Stack_8);
    deallocate(p_Stack_8,1);
    p_Stack_8 = p_Var1;
  }
  return;
}

