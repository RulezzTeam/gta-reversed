/*
 * Decompiled function
 * Entry address: 0x59f5c0
 * Signature: undefined FUN_0059f5c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059f4b0 @ 0x59f4b0 | (global)
 * TYPE: int | int
 */

void FUN_0059f5c0(void)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0xc;
  *(uint *)(in_ECX + 0x140) = *(uint *)(in_ECX + 0x140) & 0xffff7fff;
  FUN_0059f4b0();
  return;
}

