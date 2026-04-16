/*
 * Decompiled function
 * Entry address: 0x66c3e0
 * Signature: undefined FUN_0066c3e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a6c0 @ 0x61a6c0 | (global)
 * CALLEE: FUN_004016a2 @ 0x4016a2 | (global)
 * TYPE: int | int
 */

void FUN_0066c3e0(void)

{
  int in_ECX;
  
  FUN_0061a6c0(0);
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x4c) = 0;
  *(undefined1 *)(in_ECX + 0x4d) = 0;
  FUN_004016a2();
  return;
}

