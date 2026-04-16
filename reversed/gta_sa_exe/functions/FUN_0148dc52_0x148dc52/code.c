/*
 * Decompiled function
 * Entry address: 0x148dc52
 * Signature: undefined FUN_0148dc52(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _Tidy @ 0x148a7bc | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: ~exception @ 0x148f973 | exception
 * TYPE: exception * | exception
 */

void FUN_0148dc52(void)

{
  exception *in_ECX;
  
  *(undefined4 *)in_ECX = 0x1001195c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(in_ECX + 0xc),true,0);
  exception::~exception(in_ECX);
  return;
}

