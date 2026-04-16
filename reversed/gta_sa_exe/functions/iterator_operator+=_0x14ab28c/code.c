/*
 * Decompiled function
 * Entry address: 0x14ab28c
 * Qualified namespace: iterator
 * Class / struct (namespace): iterator
 * Signature: undefined iterator::operator+=(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

/* Library Function - Multiple Matches With Same Base Name
    public: class std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class
   std::allocator<unsigned short> >::iterator & __thiscall std::basic_string<unsigned short,struct
   std::char_traits<unsigned short>,class std::allocator<unsigned short>
   >::iterator::operator+=(int)
    public: class std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> >::iterator & __thiscall std::basic_string<wchar_t,struct
   std::char_traits<wchar_t>,class std::allocator<wchar_t> >::iterator::operator+=(int)
   
   Library: Visual Studio 2003 Debug */

int * iterator__operator__(int param_1)

{
  int *in_ECX;
  
  *in_ECX = *in_ECX + param_1 * 4;
  return in_ECX;
}

