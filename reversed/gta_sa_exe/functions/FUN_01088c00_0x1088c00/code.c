/*
 * Decompiled function
 * Entry address: 0x1088c00
 * Signature: undefined FUN_01088c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01088b10 @ 0x1088b10 | (global)
 * CALLEE: FUN_00cc1170 @ 0xcc1170 | (global)
 * CALLEE: FUN_01088c90 @ 0x1088c90 | (global)
 * CALLEE: thunk_FUN_01139a48 @ 0x1139a30 | (global)
 * CALLEE: ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> @ 0xcc1150 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: void * | void
 */

bool FUN_01088c00(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
  abStack_2c [28];
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1658;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_01088b10(abStack_2c,1);
  uStack_8 = 0;
  uVar2 = FUN_00cc1170(param_1);
  cVar1 = FUN_01088c90(uVar2);
  uVar2 = FUN_00cc1170();
  thunk_FUN_01139a48(uVar2);
  uStack_8 = 0xffffffff;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            (abStack_2c);
  ExceptionList = pvStack_10;
  return cVar1 != '\0';
}

