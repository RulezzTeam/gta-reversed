/*
 * Decompiled function
 * Entry address: 0x14720dc
 * Signature: undefined FUN_014720dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: _String_val<> @ 0x145cb8c | (global)
 * CALLEE: FUN_0147229c @ 0x147229c | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014720dc(void)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  
  uVar1 = in_ECX;
  allocator<>();
  _String_val<>(uVar1);
  FUN_0147229c(0);
  return in_ECX;
}

