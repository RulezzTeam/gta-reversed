/*
 * Decompiled function
 * Entry address: 0x401ea2
 * Signature: undefined FUN_00401ea2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d271a @ 0x6d271a | (global)
 * TYPE: int | int
 */

void FUN_00401ea2(void)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x42a) = *(byte *)(in_ECX + 0x42a) | 1;
  FUN_006d271a();
  return;
}

