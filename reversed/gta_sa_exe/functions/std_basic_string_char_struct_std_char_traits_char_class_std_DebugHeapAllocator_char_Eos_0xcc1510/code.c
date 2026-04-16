/*
 * Decompiled function
 * Entry address: 0xcc1510
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Signature: void _Eos(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, uint param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _Myptr @ 0xcc12f0 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: FUN_00cc1550 @ 0xcc1550 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: char * | char
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: uint | uint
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
  FUN_00cc1550(pcVar1 + param_1,puVar2);
  return;
}

