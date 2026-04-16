/*
 * Decompiled function
 * Entry address: 0xcc2400
 * Qualified namespace: std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Class / struct (namespace): basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * Signature: void _Copy(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, uint param_1, uint param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:max_size @ 0xcc23c0 | (global)
 * CALLEE: allocate @ 0xcc28e0 | std::allocator<char>
 * CALLEE: _Myptr @ 0xcc12f0 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: copy @ 0xcc1250 | std::char_traits<char>
 * CALLEE: _Tidy @ 0xcc1270 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: _Eos @ 0xcc1510 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    protected: void __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::_DebugHeapAllocator<char> >::_Copy(unsigned int,unsigned int)
   
   Library: Visual Studio 2003 Debug */

void __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Copy
          (basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
           *this,uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uStack_1c;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012add00;
  pvStack_10 = ExceptionList;
  uStack_1c = param_1 | 0xf;
  ExceptionList = &pvStack_10;
  uVar1 = FID_conflict_max_size();
  if (uVar1 < uStack_1c) {
    uStack_1c = param_1;
  }
  else if (uStack_1c / 3 < *(uint *)(this + 0x18) >> 1) {
    uVar1 = *(uint *)(this + 0x18);
    iVar2 = FID_conflict_max_size();
    if (*(uint *)(this + 0x18) <= iVar2 - (uVar1 >> 1)) {
      uStack_1c = (*(uint *)(this + 0x18) >> 1) + *(int *)(this + 0x18);
    }
  }
  uStack_8 = 0;
  pcVar3 = allocator<char>::allocate((allocator<char> *)this,uStack_1c + 1);
  uStack_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar1 = param_2;
    pcVar4 = _Myptr(this);
    char_traits<char>::copy(pcVar3,pcVar4,uVar1);
  }
  _Tidy(this,true,0);
  *(char **)(this + 4) = pcVar3;
  *(uint *)(this + 0x18) = uStack_1c;
  _Eos(this,param_2);
  ExceptionList = pvStack_10;
  return;
}

