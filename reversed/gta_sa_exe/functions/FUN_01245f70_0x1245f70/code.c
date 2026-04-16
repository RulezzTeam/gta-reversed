/*
 * Decompiled function
 * Entry address: 0x1245f70
 * Signature: undefined FUN_01245f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1246320 | (global)
 * CALLEE: FUN_00cc2db0 @ 0xcc2db0 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01245f70(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  
  uVar1 = in_ECX;
  allocator<>(&stack0x00000008);
  FUN_00cc2db0(param_1,uVar1);
  allocator<>(&stack0x00000008);
  return in_ECX;
}

