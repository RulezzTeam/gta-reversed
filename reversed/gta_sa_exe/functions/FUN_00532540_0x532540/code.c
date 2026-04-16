/*
 * Decompiled function
 * Entry address: 0x532540
 * Signature: undefined FUN_00532540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532a90 @ 0x532a90 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00532540(void)

{
  undefined4 *in_ECX;
  
  FUN_00532a90();
  *(byte *)((int)in_ECX + 0x36) = *(byte *)((int)in_ECX + 0x36) & 0xfd | 5;
  *in_ECX = &PTR_FUN_008638c0;
  return;
}

