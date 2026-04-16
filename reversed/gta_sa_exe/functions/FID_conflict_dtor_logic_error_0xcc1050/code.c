/*
 * Decompiled function
 * Entry address: 0xcc1050
 * Signature: undefined FID_conflict:~logic_error(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> @ 0xcc1150 | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
 * CALLEE: ~exception @ 0x115b8bf | exception
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: exception * | exception
 */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall std::logic_error::~logic_error(void)
    public: virtual __thiscall std::runtime_error::~runtime_error(void)
   
   Library: Visual Studio 2003 Debug */

void FID_conflict__logic_error(void)

{
  exception *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012adca8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *(undefined1 **)in_ECX = &LAB_0154724c;
  uStack_8 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>
              *)(in_ECX + 0xc));
  uStack_8 = 0xffffffff;
  exception::~exception(in_ECX);
  ExceptionList = pvStack_10;
  return;
}

