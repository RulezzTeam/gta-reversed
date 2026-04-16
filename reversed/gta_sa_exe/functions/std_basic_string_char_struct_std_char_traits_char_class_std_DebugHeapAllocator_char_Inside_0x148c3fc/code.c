/*
 * Decompiled function
 * Entry address: 0x148c3fc
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Signature: bool _Inside(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, char * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _Myptr @ 0x148a8dc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: char * | char
 */

/* Library Function - Single Match
    protected: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::_DebugHeapAllocator<char> >::_Inside(char const *)
   
   Library: Visual Studio 2003 Debug */

bool __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Inside
          (basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
           *this,char *param_1)

{
  char *pcVar1;
  
  pcVar1 = _Myptr(this);
  if ((pcVar1 <= param_1) && (pcVar1 = _Myptr(this), param_1 < pcVar1 + *(int *)(this + 0x14))) {
    return true;
  }
  return false;
}

