/*
 * Decompiled function
 * Entry address: 0x1244340
 * Signature: undefined FUN_01244340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1246320 | (global)
 * CALLEE: _String_val<> @ 0xcc1320 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01244340(void)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  
  uVar1 = in_ECX;
  allocator<>(&stack0x00000004);
  _String_val<>(uVar1);
  allocator<>(&stack0x00000004);
  return in_ECX;
}

