/*
 * Decompiled function
 * Entry address: 0x145bcdc
 * Signature: undefined FUN_0145bcdc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: destroy @ 0x145bd2c | std::allocator<struct_std::_Container_proxy>
 * TYPE: _Container_proxy * | _Container_proxy
 * TYPE: allocator<struct_std::_Container_proxy> * | allocator<struct_std::_Container_proxy>
 */

void FUN_0145bcdc(_Container_proxy *param_1,_Container_proxy *param_2,
                 allocator<struct_std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x400) {
    std::allocator<struct_std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}

