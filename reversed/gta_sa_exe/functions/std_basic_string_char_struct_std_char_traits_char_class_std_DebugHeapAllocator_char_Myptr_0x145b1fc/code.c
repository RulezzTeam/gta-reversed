/*
 * Decompiled function
 * Entry address: 0x145b1fc
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Signature: char * _Myptr(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 */

/* Library Function - Single Match
    public: char * __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::_DebugHeapAllocator<char> >::_Myptr(void)
   
   Library: Visual Studio 2003 Debug */

char * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Myptr
          (basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
           *this)

{
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *pbStack_c;
  
  if (*(uint *)(this + 0x18) < 0x10) {
    pbStack_c = this + 4;
  }
  else {
    pbStack_c = *(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                  **)(this + 4);
  }
  return (char *)pbStack_c;
}

