/*
 * Decompiled function
 * Entry address: 0x145b09c
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Signature: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * assign(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * param_1, uint param_2, uint param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145b2dc @ 0x145b2dc | (global)
 * CALLEE: FUN_01467bcc @ 0x1467bcc | (global)
 * CALLEE: erase @ 0x145b22c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Grow @ 0x145b34c | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: _Myptr @ 0x145b1fc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: copy @ 0x145b15c | std::char_traits<char>
 * CALLEE: _Eos @ 0x145b2fc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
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
  
  uVar2 = FUN_0145b2dc();
  if (uVar2 < param_2) {
    FUN_01467bcc();
  }
  iVar3 = FUN_0145b2dc();
  uStack_8 = iVar3 - param_2;
  if (param_3 < uStack_8) {
    uStack_8 = param_3;
  }
  if (this == param_1) {
    erase(this,param_2 + uStack_8,800);
    erase(this,0,param_2);
  }
  else {
    bVar1 = basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Grow
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)this,uStack_8,false);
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

