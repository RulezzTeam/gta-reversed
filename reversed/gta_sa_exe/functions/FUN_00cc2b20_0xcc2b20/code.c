/*
 * Decompiled function
 * Entry address: 0xcc2b20
 * Signature: undefined FUN_00cc2b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: allocator<> @ 0x1243570 | (global)
 * CALLEE: FUN_00cc2b50 @ 0xcc2b50 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00cc2b20(void)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  undefined1 auStack_6 [2];
  
  uVar1 = allocator<>();
  FUN_00cc2b50(auStack_6,uVar1);
  return in_ECX;
}

