/*
 * Decompiled function
 * Entry address: 0x1096ee0
 * Signature: undefined FUN_01096ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01096fc0 @ 0x1096fc0 | (global)
 * CALLEE: FUN_01097110 @ 0x1097110 | (global)
 * CALLEE: basic_string<> @ 0xcc1420 | (global)
 * CALLEE: FUN_01097130 @ 0x1097130 | (global)
 * CALLEE: operator= @ 0x1088ec0 | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> @ 0xcc1100 | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * CALLEE: ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> @ 0xcc1150 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_01096ee0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1871;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uVar1 = FUN_01096fc0(&DAT_0153fee8,param_2,&DAT_0153fee4);
  iStack_8 = 1;
  uVar2 = FUN_01097110();
  basic_string<>(uVar2);
  iStack_8._0_1_ = 3;
  FUN_01097130();
  uVar2 = FUN_01096fc0(&DAT_0153feec,param_2,&DAT_0153feea);
  iStack_8._0_1_ = 4;
  pcVar3 = (char *)FUN_01097110(uVar2,uVar2,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_2c,pcVar3);
  iStack_8._0_1_ = 3;
  FUN_01097130();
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

