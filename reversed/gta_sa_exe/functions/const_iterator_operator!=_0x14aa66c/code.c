/*
 * Decompiled function
 * Entry address: 0x14aa66c
 * Qualified namespace: const_iterator
 * Class / struct (namespace): const_iterator
 * Signature: undefined const_iterator::operator!=(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: const_iterator::operator== @ 0x14aa8ec | const_iterator
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Multiple Matches With Same Base Name
    public: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::const_iterator::operator!=(class std::basic_string<char,struct
   std::char_traits<char>,class std::allocator<char> >::const_iterator const &)const 
    public: bool __thiscall std::basic_string<unsigned short,struct std::char_traits<unsigned
   short>,class std::allocator<unsigned short> >::const_iterator::operator!=(class
   std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class
   std::allocator<unsigned short> >::const_iterator const &)const 
    public: bool __thiscall std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> >::const_iterator::operator!=(class std::basic_string<wchar_t,struct
   std::char_traits<wchar_t>,class std::allocator<wchar_t> >::const_iterator const &)const 
   
   Library: Visual Studio 2003 Debug */

bool const_iterator__operator__(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = const_iterator__operator__(param_1);
  return cVar1 == '\0';
}

