/*
 * Decompiled function
 * Entry address: 0x533150
 * Signature: undefined FUN_00533150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00533150(void)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xfffffffe | 0x10100;
  *(byte *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x12) =
       *(byte *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x12) | 0x20;
  return;
}

