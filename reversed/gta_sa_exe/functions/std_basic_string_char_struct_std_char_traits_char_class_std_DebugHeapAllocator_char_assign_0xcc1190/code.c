/*
 * Decompiled function
 * Entry address: 0xcc1190
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Signature: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * assign(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * param_1, uint param_2, uint param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0107ebd0 @ 0x107ebd0 | (global)
 * CALLEE: FUN_01166a0d @ 0x1166a0d | (global)
 * CALLEE: erase @ 0xcc1460 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Grow @ 0xcc1560 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Myptr @ 0xcc12f0 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: copy @ 0xcc1250 | std::char_traits<char>
 * CALLEE: _Eos @ 0xcc1510 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char * | char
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
  
  uVar2 = FUN_0107ebd0();
  if (uVar2 < param_2) {
    FUN_01166a0d();
  }
  iVar3 = FUN_0107ebd0();
  uStack_8 = iVar3 - param_2;
  if (param_3 < uStack_8) {
    uStack_8 = param_3;
  }
  if (this == param_1) {
    erase(this,param_2 + uStack_8,DAT_01536a7c);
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

