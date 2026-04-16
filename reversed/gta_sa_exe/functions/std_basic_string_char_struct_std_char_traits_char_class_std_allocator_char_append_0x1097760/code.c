/*
 * Decompiled function
 * Entry address: 0x1097760
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Signature: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * append(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, char * param_1, uint param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _Inside @ 0xcc2950 | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: _Myptr @ 0xcc12f0 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: FUN_00d53f60 @ 0xd53f60 | (global)
 * CALLEE: FUN_01166a4d @ 0x1166a4d | (global)
 * CALLEE: _Grow @ 0xcc1560 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: copy @ 0xcc1250 | std::char_traits<char>
 * CALLEE: _Eos @ 0xcc1510 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: char * | char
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
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00d53f60(this,(int)param_1 - (int)pcVar2,param_2);
  }
  else {
    if ((uint)(DAT_01536a7c - *(int *)(this + 0x14)) <= param_2) {
      FUN_01166a4d();
    }
    if (param_2 != 0) {
      uVar3 = *(int *)(this + 0x14) + param_2;
      bVar1 = basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              ::_Grow((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                       *)this,uVar3,false);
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

