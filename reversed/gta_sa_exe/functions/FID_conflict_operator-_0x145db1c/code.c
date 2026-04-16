/*
 * Decompiled function
 * Entry address: 0x145db1c
 * Signature: undefined FID_conflict:operator-(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:operator-= @ 0x145db9c | (global)
 * TYPE: undefined4 * | undefined4
 */

/* Library Function - Multiple Matches With Different Base Names
    public: class std::_String_iterator<char,struct std::char_traits<char>,class
   std::allocator<char> > __thiscall std::_String_iterator<char,struct std::char_traits<char>,class
   std::allocator<char> >::operator-(int)const 
    public: class std::_String_iterator<unsigned short,struct std::char_traits<unsigned short>,class
   std::allocator<unsigned short> > __thiscall std::_String_iterator<unsigned short,struct
   std::char_traits<unsigned short>,class std::allocator<unsigned short> >::operator-(int)const 
    public: class std::_String_iterator<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> > __thiscall std::_String_iterator<wchar_t,struct
   std::char_traits<wchar_t>,class std::allocator<wchar_t> >::operator-(int)const 
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::iterator __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::iterator::operator-(int)const 
     6 names - too many to list
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release */

undefined4 * FID_conflict_operator_(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FID_conflict_operator__(param_2);
  *param_1 = *puVar1;
  return param_1;
}

