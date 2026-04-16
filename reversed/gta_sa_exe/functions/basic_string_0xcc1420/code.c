/*
 * Decompiled function
 * Entry address: 0xcc1420
 * Signature: undefined basic_string<>(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1243570 | (global)
 * CALLEE: _String_val<> @ 0xcc1320 | (global)
 * CALLEE: _Tidy @ 0xcc1270 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: assign @ 0xcc2370 | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: char * | char
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::basic_string<unsigned short,struct std::char_traits<unsigned
   short>,class std::allocator<unsigned short> >::basic_string<unsigned short,struct
   std::char_traits<unsigned short>,class std::allocator<unsigned short> >(unsigned short const *)
    public: __thiscall std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> >::basic_string<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> >(wchar_t const *)
   
   Library: Visual Studio 2003 Debug */

basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *
basic_string<>(char *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *pbVar1;
  
  pbVar1 = in_ECX;
  allocator<>();
  _String_val<>(pbVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy
            (in_ECX,false,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)in_ECX,
             param_1);
  return in_ECX;
}

