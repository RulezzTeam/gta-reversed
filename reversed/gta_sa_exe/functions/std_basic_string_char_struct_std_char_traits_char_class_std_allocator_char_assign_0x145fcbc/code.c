/*
 * Decompiled function
 * Entry address: 0x145fcbc
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Signature: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * assign(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, char * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: length @ 0x145b80c | (global)
 * CALLEE: append @ 0x145ff4c | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: uint | uint
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: char * | char
 */

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::assign(char const *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          char *param_1)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  uVar1 = length(param_1);
  pbVar2 = append(this,param_1,uVar1);
  return pbVar2;
}

