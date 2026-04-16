/*
 * Decompiled function
 * Entry address: 0x145f5dc
 * Signature: undefined FUN_0145f5dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145f6bc @ 0x145f6bc | (global)
 * CALLEE: FUN_0145f80c @ 0x145f80c | (global)
 * CALLEE: basic_string<> @ 0x145b57c | (global)
 * CALLEE: FUN_0145f82c @ 0x145f82c | (global)
 * CALLEE: operator= @ 0x145fb3c | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> @ 0x145b00c | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> @ 0x145b05c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0145f5dc(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  void *pvStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  uStack_c = 0x41c9f1;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uVar1 = FUN_0145f6bc(0x41df70,param_2,0x41df6c);
  iStack_8 = 1;
  uVar2 = FUN_0145f80c();
  basic_string<>(uVar2);
  iStack_8._0_1_ = 3;
  FUN_0145f82c();
  uVar2 = FUN_0145f6bc(0x41df74,param_2,0x41df72);
  iStack_8._0_1_ = 4;
  pcVar3 = (char *)FUN_0145f80c(uVar2,uVar2,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_2c,pcVar3);
  iStack_8._0_1_ = 3;
  FUN_0145f82c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,abStack_2c);
  iStack_8 = (uint)iStack_8._1_3_ << 8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)abStack_2c);
  ExceptionList = pvStack_10;
  return param_1;
}

