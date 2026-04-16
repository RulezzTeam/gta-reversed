/*
 * Decompiled function
 * Entry address: 0x148dd74
 * Signature: undefined FUN_0148dd74(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _Eos @ 0x148a88c | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: assign @ 0x148bf5c | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: char * | char
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 */

void FUN_0148dd74(char *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = 0xf;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Eos
            (in_ECX,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)in_ECX,
             param_1);
  return;
}

