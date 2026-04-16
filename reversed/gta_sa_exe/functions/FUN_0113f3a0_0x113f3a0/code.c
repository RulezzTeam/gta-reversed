/*
 * Decompiled function
 * Entry address: 0x113f3a0
 * Signature: undefined FUN_0113f3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1246320 | (global)
 * CALLEE: FUN_01244340 @ 0x1244340 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0113f3a0(void)

{
  undefined4 in_ECX;
  undefined4 uVar1;
  
  uVar1 = in_ECX;
  allocator<>(&stack0x00000004);
  FUN_01244340(uVar1);
  allocator<>(&stack0x00000004);
  return in_ECX;
}

