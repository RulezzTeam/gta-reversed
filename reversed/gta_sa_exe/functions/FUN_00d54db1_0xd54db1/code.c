/*
 * Decompiled function
 * Entry address: 0xd54db1
 * Signature: undefined FUN_00d54db1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _Grow @ 0xcc1560 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d54de7) overlaps instruction at (ram,0x00d54de4)
    */

void FUN_00d54db1(void)

{
  bool bVar1;
  uint in_EAX;
  int unaff_EBP;
  bool unaff_retaddr;
  
  bVar1 = std::
          basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
          _Grow(*(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
                  **)(unaff_EBP + -8),in_EAX,unaff_retaddr);
  if (bVar1) {
    return;
  }
  return;
}

