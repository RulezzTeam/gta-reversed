/*
 * Decompiled function
 * Entry address: 0x14ab02c
 * Signature: undefined _String_val<>(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x14ab04c | (global)
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: __thiscall std::_String_val<char,class std::allocator<char> >::_String_val<char,class
   std::allocator<char> >(class std::allocator<char>)
    protected: __thiscall std::_String_val<unsigned short,class std::allocator<unsigned short>
   >::_String_val<unsigned short,class std::allocator<unsigned short> >(class
   std::allocator<unsigned short>)
    protected: __thiscall std::_String_val<wchar_t,class std::allocator<wchar_t>
   >::_String_val<wchar_t,class std::allocator<wchar_t> >(class std::allocator<wchar_t>)
   
   Library: Visual Studio 2003 Debug */

undefined4 _String_val<>(void)

{
  undefined4 in_ECX;
  
  allocator<>(&stack0x00000004);
  return in_ECX;
}

