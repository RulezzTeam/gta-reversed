/*
 * Decompiled function
 * Entry address: 0x145fb0c
 * Signature: undefined basic_string<>(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: _String_val<> @ 0x145cb8c | (global)
 * CALLEE: _Tidy @ 0x145b17c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::basic_string<unsigned short,struct std::char_traits<unsigned
   short>,class std::allocator<unsigned short> >::basic_string<unsigned short,struct
   std::char_traits<unsigned short>,class std::allocator<unsigned short> >(void)
    public: __thiscall std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> >::basic_string<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> >(void)
   
   Library: Visual Studio 2003 Debug */

basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *
basic_string<>(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *pbVar1;
  
  pbVar1 = in_ECX;
  allocator<>();
  _String_val<>(pbVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy
            (in_ECX,false,0);
  return in_ECX;
}

