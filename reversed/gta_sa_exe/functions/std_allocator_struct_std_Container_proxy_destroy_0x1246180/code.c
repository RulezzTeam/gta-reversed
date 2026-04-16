/*
 * Decompiled function
 * Entry address: 0x1246180
 * Qualified namespace: std::allocator<struct_std::_Container_proxy>
 * Class / struct (namespace): allocator<struct_std::_Container_proxy>
 * Signature: void destroy(allocator<struct_std::_Container_proxy> * this, _Container_proxy * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01169bb0 @ 0x1169bb0 | (global)
 * TYPE: _Container_proxy * | _Container_proxy
 * TYPE: allocator<struct_std::_Container_proxy> * | allocator<struct_std::_Container_proxy>
 */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<struct_std::_Container_proxy>::destroy
          (allocator<struct_std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_01169bb0(param_1,this);
  return;
}

