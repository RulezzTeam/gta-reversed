/*
 * Decompiled function
 * Entry address: 0x1487a7c
 * Signature: undefined FUN_01487a7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<char> @ 0x1487abc | std::allocator<char>
 * TYPE: allocator<char> * | allocator<char>
 */

allocator<char> * FUN_01487a7c(void)

{
  allocator<char> *in_ECX;
  
  std::allocator<char>::allocator<char>(in_ECX);
  return in_ECX;
}

