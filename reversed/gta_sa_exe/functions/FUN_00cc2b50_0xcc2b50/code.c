/*
 * Decompiled function
 * Entry address: 0xcc2b50
 * Signature: undefined FUN_00cc2b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1246320 | (global)
 * CALLEE: FUN_00cc2c00 @ 0xcc2c00 | (global)
 * CALLEE: FUN_00cc2b90 @ 0xcc2b90 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00cc2b50(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  
  uVar1 = in_ECX;
  allocator<>(param_2);
  FUN_00cc2c00(param_1,uVar1);
  FUN_00cc2b90();
  return in_ECX;
}

