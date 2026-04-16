/*
 * Decompiled function
 * Entry address: 0x1097430
 * Signature: undefined FUN_01097430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1243570 | (global)
 * CALLEE: _String_val<> @ 0xcc1320 | (global)
 * CALLEE: FUN_010975f0 @ 0x10975f0 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01097430(void)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  
  uVar1 = in_ECX;
  allocator<>();
  _String_val<>(uVar1);
  FUN_010975f0(0);
  return in_ECX;
}

