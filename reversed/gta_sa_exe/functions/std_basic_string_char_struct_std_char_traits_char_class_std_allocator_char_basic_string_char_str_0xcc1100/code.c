/*
 * Decompiled function
 * Entry address: 0xcc1100
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Signature: undefined basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1246320 | (global)
 * CALLEE: _String_val<> @ 0xcc1320 | (global)
 * CALLEE: _Tidy @ 0xcc1270 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: assign @ 0xcc1190 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 */

/* Library Function - Single Match
    public: __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >(class std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> > const &)
   
   Library: Visual Studio 2003 Debug */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  
  pbVar1 = this;
  allocator<>(param_1);
  _String_val<>(pbVar1);
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)this,false,0);
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)this,(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                      *)param_1,0,DAT_01536a7c);
  return this;
}

