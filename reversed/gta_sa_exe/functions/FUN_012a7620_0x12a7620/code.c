/*
 * Decompiled function
 * Entry address: 0x12a7620
 * Signature: undefined FUN_012a7620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1243570 | (global)
 * CALLEE: _String_val<> @ 0xcc1320 | (global)
 * CALLEE: FUN_012a7be0 @ 0x12a7be0 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a7620(void)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  
  uVar1 = in_ECX;
  allocator<>();
  _String_val<>(uVar1);
  FUN_012a7be0(0);
  return in_ECX;
}

