/*
 * Decompiled function
 * Entry address: 0x148a88c
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Signature: void _Eos(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, uint param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _Myptr @ 0x148a8dc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: FUN_0148a8cc @ 0x148a8cc | (global)
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: char * | char
 */

/* Library Function - Single Match
    protected: void __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::_DebugHeapAllocator<char> >::_Eos(unsigned int)
   
   Library: Visual Studio 2003 Debug */

void __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Eos
          (basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
           *this,uint param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 uStack_5;
  
  uStack_5 = 0;
  *(uint *)(this + 0x14) = param_1;
  puVar2 = &uStack_5;
  pcVar1 = _Myptr(this);
  FUN_0148a8cc(pcVar1 + param_1,puVar2);
  return;
}

