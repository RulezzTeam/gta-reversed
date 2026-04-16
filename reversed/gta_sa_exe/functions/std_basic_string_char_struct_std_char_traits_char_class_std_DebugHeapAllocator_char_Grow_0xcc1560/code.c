/*
 * Decompiled function
 * Entry address: 0xcc1560
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Signature: bool _Grow(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, uint param_1, bool param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:max_size @ 0xcc23c0 | (global)
 * CALLEE: FUN_01166a4d @ 0x1166a4d | (global)
 * CALLEE: _Copy @ 0xcc2400 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Tidy @ 0xcc1270 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Eos @ 0xcc1510 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: uint | uint
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: bool | bool
 */

/* Library Function - Single Match
    protected: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::_DebugHeapAllocator<char> >::_Grow(unsigned int,bool)
   
   Library: Visual Studio 2003 Debug */

bool __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Grow
          (basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
           *this,uint param_1,bool param_2)

{
  uint uVar1;
  uint uStack_c;
  
  uVar1 = FID_conflict_max_size();
  if (uVar1 < param_1) {
    FUN_01166a4d();
  }
  if (*(uint *)(this + 0x18) < param_1) {
    _Copy(this,param_1,*(uint *)(this + 0x14));
  }
  else if ((param_2) && (param_1 < 0x10)) {
    if (param_1 < *(uint *)(this + 0x14)) {
      uStack_c = param_1;
    }
    else {
      uStack_c = *(uint *)(this + 0x14);
    }
    _Tidy(this,true,uStack_c);
  }
  else if (param_1 == 0) {
    _Eos(this,0);
  }
  return param_1 != 0;
}

