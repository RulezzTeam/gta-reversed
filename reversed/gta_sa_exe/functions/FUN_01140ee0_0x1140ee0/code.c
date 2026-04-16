/*
 * Decompiled function
 * Entry address: 0x1140ee0
 * Signature: undefined FUN_01140ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1243570 | (global)
 * CALLEE: _String_val<> @ 0xcc1320 | (global)
 * CALLEE: FUN_01141060 @ 0x1141060 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01140ee0(void)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  
  uVar1 = in_ECX;
  allocator<>();
  _String_val<>(uVar1);
  FUN_01141060(0);
  return in_ECX;
}

