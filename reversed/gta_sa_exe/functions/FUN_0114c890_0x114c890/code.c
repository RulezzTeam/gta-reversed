/*
 * Decompiled function
 * Entry address: 0x114c890
 * Signature: undefined FUN_0114c890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> @ 0xcc1100 | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_0114c890(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  puVar3 = in_ECX;
  for (iVar1 = 0x47; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x47),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x47));
  return in_ECX;
}

