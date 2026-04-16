/*
 * Decompiled function
 * Entry address: 0x145b34c
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * Signature: bool _Grow(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, uint param_1, bool param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:max_size @ 0x145b5bc | (global)
 * CALLEE: FUN_01467c24 @ 0x1467c24 | (global)
 * CALLEE: _Copy @ 0x145b5fc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Tidy @ 0x145b17c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Eos @ 0x145b2fc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 */

/* Library Function - Single Match
    protected: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::_Grow(unsigned int,bool)
   
   Library: Visual Studio 2003 Debug */

bool __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Grow
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          uint param_1,bool param_2)

{
  uint uVar1;
  uint uStack_c;
  
  uVar1 = FID_conflict_max_size();
  if (uVar1 < param_1) {
    FUN_01467c24();
  }
  if (*(uint *)(this + 0x18) < param_1) {
    basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Copy
              ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                *)this,param_1,*(uint *)(this + 0x14));
  }
  else if ((param_2) && (param_1 < 0x10)) {
    if (param_1 < *(uint *)(this + 0x14)) {
      uStack_c = param_1;
    }
    else {
      uStack_c = *(uint *)(this + 0x14);
    }
    basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy
              ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                *)this,true,uStack_c);
  }
  else if (param_1 == 0) {
    basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Eos
              ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                *)this,0);
  }
  return param_1 != 0;
}

