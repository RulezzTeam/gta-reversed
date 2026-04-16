/*
 * Decompiled function
 * Entry address: 0x145ff4c
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Signature: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * append(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, char * param_1, uint param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _Inside @ 0x145b8fc | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: _Myptr @ 0x145b1fc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: append @ 0x14603fc | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: FUN_01467c24 @ 0x1467c24 | (global)
 * CALLEE: _Grow @ 0x145b34c | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: copy @ 0x145b15c | std::char_traits<char>
 * CALLEE: _Eos @ 0x145b2fc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 */

/* Library Function - Single Match
    public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >
   & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::append(char const *,unsigned int)
   
   Library: Visual Studio 2003 Debug */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          char *param_1,uint param_2)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  
  bVar1 = _Inside(this,param_1);
  if (bVar1) {
    pcVar2 = basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
             ::_Myptr((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                       *)this);
    this = append(this,this,(int)param_1 - (int)pcVar2,param_2);
  }
  else {
    if (800U - *(int *)(this + 0x14) <= param_2) {
      FUN_01467c24();
    }
    if (param_2 != 0) {
      uVar3 = *(int *)(this + 0x14) + param_2;
      bVar1 = _Grow(this,uVar3,false);
      if (bVar1) {
        pcVar2 = basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                 ::_Myptr((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                           *)this);
        char_traits<char>::copy(pcVar2 + *(int *)(this + 0x14),param_1,param_2);
        basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Eos
                  ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                    *)this,uVar3);
      }
    }
  }
  return this;
}

