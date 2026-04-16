/*
 * Decompiled function
 * Entry address: 0x14aaecc
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Signature: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * assign(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * param_1, uint param_2, uint param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014ab10c @ 0x14ab10c | (global)
 * CALLEE: FUN_014b6247 @ 0x14b6247 | (global)
 * CALLEE: erase @ 0x14ab05c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Grow @ 0x14ab17c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Myptr @ 0x14ab21c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: copy @ 0x14aaf8c | std::char_traits<char>
 * CALLEE: _Eos @ 0x14ab12c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class
   std::_DebugHeapAllocator<char> > & __thiscall std::basic_string<char,struct
   std::char_traits<char>,class std::_DebugHeapAllocator<char> >::assign(class
   std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> > const
   &,unsigned int,unsigned int)
   
   Library: Visual Studio 2003 Debug */

basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign
          (basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
           *this,basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                 *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint uStack_8;
  
  uVar2 = FUN_014ab10c();
  if (uVar2 < param_2) {
    FUN_014b6247();
  }
  iVar3 = FUN_014ab10c();
  uStack_8 = iVar3 - param_2;
  if (param_3 < uStack_8) {
    uStack_8 = param_3;
  }
  if (this == param_1) {
    erase(this,param_2 + uStack_8,0xc0320a75);
    erase(this,0,param_2);
  }
  else {
    bVar1 = _Grow(this,uStack_8,false);
    if (bVar1) {
      uVar2 = uStack_8;
      pcVar4 = _Myptr(param_1);
      pcVar4 = pcVar4 + param_2;
      pcVar5 = _Myptr(this);
      char_traits<char>::copy(pcVar5,pcVar4,uVar2);
      _Eos(this,uStack_8);
    }
  }
  return this;
}

