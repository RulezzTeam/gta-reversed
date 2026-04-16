/*
 * Decompiled function
 * Entry address: 0xd4ee7e
 * Signature: undefined FUN_00d4ee7e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d53800 @ 0xd53800 | (global)
 * CALLEE: FUN_00d507e0 @ 0xd507e0 | (global)
 * CALLEE: ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> @ 0xcc1150 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: FUN_00cc1170 @ 0xcc1170 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x00d4ef75) overlaps instruction at (ram,0x00d4ef72)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00d4ee7e(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  undefined1 auStack_4 [4];
  
  uVar1 = FUN_00d53800();
  *(undefined4 *)(unaff_EBP + -0x28c) = uVar1;
  *(undefined4 *)(unaff_EBP + -0x290) = *(undefined4 *)(unaff_EBP + -0x28c);
  *(undefined1 *)(unaff_EBP + -4) = 5;
  puVar2 = auStack_4;
  FUN_00d507e0();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  *(undefined4 *)(puVar2 + -4) = 0xd4ef15;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(unaff_EBP + -0x1b4));
  *(undefined1 *)(unaff_EBP + -4) = 3;
  *(undefined4 *)(puVar2 + -4) = 0xd4ef2a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(unaff_EBP + -0x198));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -4) = 0xd4ef42;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(unaff_EBP + -0x17c));
  *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x260);
  *(int *)(puVar2 + -4) = *(int *)(puVar2 + -4) + 0x11c;
  *(undefined4 *)(puVar2 + -4) = 0xd4ef68;
  FUN_00cc1170();
  *(undefined **)(puVar2 + -4) = &DAT_00d4e3aa;
  *(int *)(puVar2 + -4) = *(int *)(puVar2 + -4) + 0x20c3;
  return;
}

