/*
 * Decompiled function
 * Entry address: 0x145b50c
 * Signature: undefined FID_conflict:runtime_error(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: exception @ 0x146911c | exception
 * CALLEE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> @ 0x145b00c | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: exception * | exception
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall std::logic_error::logic_error(class std::logic_error const &)
    public: __thiscall std::runtime_error::runtime_error(class std::runtime_error const &)
   
   Library: Visual Studio 2003 Debug */

exception * FID_conflict_runtime_error(exception *param_1)

{
  exception *in_ECX;
  void *pvStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_0041c7c8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  exception::exception(in_ECX,param_1);
  uStack_8 = 0;
  *(undefined1 **)in_ECX = &LAB_00421040;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xc),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc));
  ExceptionList = pvStack_10;
  return in_ECX;
}

