/*
 * Decompiled function
 * Entry address: 0x145fb7c
 * Signature: undefined FUN_0145fb7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: _String_val<> @ 0x145cb8c | (global)
 * CALLEE: FUN_0145fd6c @ 0x145fd6c | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0145fb7c(void)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  
  uVar1 = in_ECX;
  allocator<>();
  _String_val<>(uVar1);
  FUN_0145fd6c(0);
  return in_ECX;
}

