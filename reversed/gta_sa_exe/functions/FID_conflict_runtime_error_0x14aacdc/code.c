/*
 * Decompiled function
 * Entry address: 0x14aacdc
 * Signature: undefined FID_conflict:runtime_error(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b0f13 @ 0x14b0f13 | (global)
 * CALLEE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> @ 0x14aae3c | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall std::logic_error::logic_error(class std::basic_string<char,struct
   std::char_traits<char>,class std::allocator<char> > const &)
    public: __thiscall std::runtime_error::runtime_error(class std::basic_string<char,struct
   std::char_traits<char>,class std::allocator<char> > const &)
   
   Library: Visual Studio 2003 Debug */

undefined4 *
FID_conflict_runtime_error
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x415b48;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_014b0f13();
  uStack_8 = 0;
  *in_ECX = 0x418570;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3),param_1);
  ExceptionList = pvStack_10;
  return in_ECX;
}

