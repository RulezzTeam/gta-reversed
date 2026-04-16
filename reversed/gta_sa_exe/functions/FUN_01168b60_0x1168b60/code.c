/*
 * Decompiled function
 * Entry address: 0x1168b60
 * Signature: undefined FUN_01168b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01168bb0 @ 0x1168bb0 | (global)
 * CALLEE: ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> @ 0xcc1150 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_01168b60(void)

{
  int in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012c1d1b;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_01168bb0();
  uStack_8 = 0xffffffff;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(in_ECX + 4));
  ExceptionList = pvStack_10;
  return;
}

