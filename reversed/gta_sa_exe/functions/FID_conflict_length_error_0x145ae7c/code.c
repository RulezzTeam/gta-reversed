/*
 * Decompiled function
 * Entry address: 0x145ae7c
 * Signature: undefined FID_conflict:length_error(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:runtime_error @ 0x145aeac | (global)
 * TYPE: undefined4 * | undefined4
 */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall std::ios_base::failure::failure(class std::basic_string<char,struct
   std::char_traits<char>,class std::allocator<char> > const &)
    public: __thiscall std::length_error::length_error(class std::basic_string<char,struct
   std::char_traits<char>,class std::allocator<char> > const &)
    public: __thiscall std::out_of_range::out_of_range(class std::basic_string<char,struct
   std::char_traits<char>,class std::allocator<char> > const &)
   
   Library: Visual Studio 2003 Debug */

undefined4 * FID_conflict_length_error(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FID_conflict_runtime_error(param_1);
  *in_ECX = &DAT_0042104c;
  return in_ECX;
}

