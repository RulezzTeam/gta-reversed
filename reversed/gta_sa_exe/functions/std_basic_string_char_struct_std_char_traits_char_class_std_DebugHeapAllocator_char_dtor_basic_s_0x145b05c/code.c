/*
 * Decompiled function
 * Entry address: 0x145b05c
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Signature: void ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _Tidy @ 0x145b17c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 */

/* Library Function - Single Match
    public: __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::_DebugHeapAllocator<char> >::~basic_string<char,struct std::char_traits<char>,class
   std::_DebugHeapAllocator<char> >(void)
   
   Library: Visual Studio 2003 Debug */

void __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
          (basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
           *this)

{
  _Tidy(this,true,0);
  return;
}

