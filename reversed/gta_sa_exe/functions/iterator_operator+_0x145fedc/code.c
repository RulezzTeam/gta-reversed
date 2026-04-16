/*
 * Decompiled function
 * Entry address: 0x145fedc
 * Qualified namespace: iterator
 * Class / struct (namespace): iterator
 * Signature: undefined iterator::operator+(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: iterator::operator+= @ 0x1467b5c | iterator
 * TYPE: undefined4 * | undefined4
 */

/* Library Function - Multiple Matches With Same Base Name
    public: class std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class
   std::allocator<unsigned short> >::iterator __thiscall std::basic_string<unsigned short,struct
   std::char_traits<unsigned short>,class std::allocator<unsigned short>
   >::iterator::operator+(int)const 
    public: class std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> >::iterator __thiscall std::basic_string<wchar_t,struct
   std::char_traits<wchar_t>,class std::allocator<wchar_t> >::iterator::operator+(int)const 
   
   Library: Visual Studio 2003 Debug */

undefined4 * iterator__operator_(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)iterator__operator__(param_2);
  *param_1 = *puVar1;
  return param_1;
}

