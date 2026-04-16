/*
 * Decompiled function
 * Entry address: 0xd4f461
 * Signature: undefined FUN_00d4f461(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d507e0 @ 0xd507e0 | (global)
 * CALLEE: ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> @ 0xcc1150 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: FUN_00cc1170 @ 0xcc1170 | (global)
 * TYPE: int | int
 */

/* WARNING: Instruction at (ram,0x00d4f51a) overlaps instruction at (ram,0x00d4f517)
    */

void FUN_00d4f461(void)

{
  int unaff_EBP;
  
  FUN_00d507e0();
  *(undefined1 *)(unaff_EBP + -4) = 9;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(unaff_EBP + -0x240));
  *(undefined1 *)(unaff_EBP + -4) = 8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(unaff_EBP + -0x224));
  *(undefined1 *)(unaff_EBP + -4) = 7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(unaff_EBP + -0x208));
  *(undefined1 *)(unaff_EBP + -4) = 6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(unaff_EBP + -0x1ec));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(unaff_EBP + -0x1d0));
  FUN_00cc1170();
  return;
}

