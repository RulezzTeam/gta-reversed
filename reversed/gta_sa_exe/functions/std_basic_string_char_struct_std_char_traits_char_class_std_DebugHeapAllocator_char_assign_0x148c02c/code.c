/*
 * Decompiled function
 * Entry address: 0x148c02c
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Signature: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * assign(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * param_1, uint param_2, uint param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148c0ec @ 0x148c0ec | (global)
 * CALLEE: FUN_0148dcd9 @ 0x148dcd9 | (global)
 * CALLEE: erase @ 0x148c10c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Grow @ 0x148c1bc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Myptr @ 0x148a8dc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: copy @ 0x148a83c | std::char_traits<char>
 * CALLEE: _Eos @ 0x148a88c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  
  uVar2 = FUN_0148c0ec();
  if (uVar2 < param_2) {
    FUN_0148dcd9();
  }
  iVar3 = FUN_0148c0ec();
  uStack_8 = iVar3 - param_2;
  if (param_3 < uStack_8) {
    uStack_8 = param_3;
  }
  if (this == param_1) {
    erase(this,param_2 + uStack_8,_DAT_1001183c);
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

