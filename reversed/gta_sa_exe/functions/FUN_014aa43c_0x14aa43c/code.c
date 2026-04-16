/*
 * Decompiled function
 * Entry address: 0x14aa43c
 * Signature: undefined FUN_014aa43c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x14aa83c | (global)
 * CALLEE: _String_val<> @ 0x14ab02c | (global)
 * CALLEE: FUN_014aa75c @ 0x14aa75c | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014aa43c(void)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  
  uVar1 = in_ECX;
  allocator<>();
  _String_val<>(uVar1);
  FUN_014aa75c(0);
  return in_ECX;
}

