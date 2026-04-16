/*
 * Decompiled function
 * Entry address: 0x148dc08
 * Signature: undefined FID_conflict:runtime_error(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148f8bc @ 0x148f8bc | (global)
 * CALLEE: exception @ 0x148f8db | exception
 * CALLEE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> @ 0x148dbe2 | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: exception * | exception
 * TYPE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: int | int
 */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall std::logic_error::logic_error(class std::basic_string<char,struct
   std::char_traits<char>,class std::allocator<char> > const &)
    public: __thiscall std::runtime_error::runtime_error(class std::basic_string<char,struct
   std::char_traits<char>,class std::allocator<char> > const &)
   
   Library: Visual Studio 2003 Release */

exception * FID_conflict_runtime_error(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  exception *this;
  int unaff_EBP;
  
  FUN_0148f8bc();
  *(exception **)(unaff_EBP + -0x10) = this;
  exception::exception(this);
  pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)this = 0x1001195c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (this + 0xc),pbVar1);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return this;
}

