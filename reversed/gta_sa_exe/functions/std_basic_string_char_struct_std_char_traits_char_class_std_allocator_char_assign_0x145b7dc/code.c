/*
 * Decompiled function
 * Entry address: 0x145b7dc
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Signature: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * assign(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, char * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: length @ 0x145b80c | (global)
 * CALLEE: assign @ 0x145b87c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: uint | uint
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: char * | char
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 */

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::assign(char const *)
   
   Library: Visual Studio 2003 Debug */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          char *param_1)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *pbVar2;
  
  uVar1 = length(param_1);
  pbVar2 = basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
           assign((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                   *)this,param_1,uVar1);
  return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)pbVar2;
}

