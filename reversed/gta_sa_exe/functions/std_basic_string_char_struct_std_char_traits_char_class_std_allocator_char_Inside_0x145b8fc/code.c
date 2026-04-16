/*
 * Decompiled function
 * Entry address: 0x145b8fc
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Signature: bool _Inside(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, char * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _Myptr @ 0x145b1fc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: char * | char
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 */

/* Library Function - Single Match
    protected: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::_Inside(char const *)
   
   Library: Visual Studio 2003 Debug */

bool __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Inside
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          char *param_1)

{
  char *pcVar1;
  
  pcVar1 = basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
           _Myptr((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                   *)this);
  if ((pcVar1 <= param_1) &&
     (pcVar1 = basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
               ::_Myptr((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                         *)this), param_1 < pcVar1 + *(int *)(this + 0x14))) {
    return true;
  }
  return false;
}

