/*
 * Decompiled function
 * Entry address: 0x14603fc
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Signature: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * append(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * param_1, uint param_2, uint param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145b2dc @ 0x145b2dc | (global)
 * CALLEE: FUN_01467bcc @ 0x1467bcc | (global)
 * CALLEE: FUN_01467c24 @ 0x1467c24 | (global)
 * CALLEE: _Grow @ 0x145b34c | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: _Myptr @ 0x145b1fc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: copy @ 0x145b15c | std::char_traits<char>
 * CALLEE: _Eos @ 0x145b2fc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 */

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::append(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   const &,unsigned int,unsigned int)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
          uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = FUN_0145b2dc();
  if (uVar2 < param_2) {
    FUN_01467bcc();
  }
  iVar3 = FUN_0145b2dc();
  if (iVar3 - param_2 < param_3) {
    param_3 = iVar3 - param_2;
  }
  if (800U - *(int *)(this + 0x14) <= param_3) {
    FUN_01467c24();
  }
  if (param_3 != 0) {
    uVar2 = *(int *)(this + 0x14) + param_3;
    bVar1 = _Grow(this,uVar2,false);
    if (bVar1) {
      pcVar4 = basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
               ::_Myptr((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                         *)param_1);
      pcVar4 = pcVar4 + param_2;
      pcVar5 = basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
               ::_Myptr((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                         *)this);
      char_traits<char>::copy(pcVar5 + *(int *)(this + 0x14),pcVar4,param_3);
      basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Eos
                ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                  *)this,uVar2);
    }
  }
  return this;
}

