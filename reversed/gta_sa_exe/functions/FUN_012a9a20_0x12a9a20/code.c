/*
 * Decompiled function
 * Entry address: 0x12a9a20
 * Signature: undefined FUN_012a9a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: destroy @ 0x1246180 | std::allocator<struct_std::_Container_proxy>
 * TYPE: _Container_proxy * | _Container_proxy
 * TYPE: allocator<struct_std::_Container_proxy> * | allocator<struct_std::_Container_proxy>
 */

void FUN_012a9a20(_Container_proxy *param_1,_Container_proxy *param_2,
                 allocator<struct_std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x104) {
    std::allocator<struct_std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}

