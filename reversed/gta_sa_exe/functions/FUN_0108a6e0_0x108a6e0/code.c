/*
 * Decompiled function
 * Entry address: 0x108a6e0
 * Signature: undefined FUN_0108a6e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1243570 | (global)
 * CALLEE: _String_val<> @ 0xcc1320 | (global)
 * CALLEE: FUN_0108a8e0 @ 0x108a8e0 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0108a6e0(void)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  
  uVar1 = in_ECX;
  allocator<>();
  _String_val<>(uVar1);
  FUN_0108a8e0(0);
  return in_ECX;
}

