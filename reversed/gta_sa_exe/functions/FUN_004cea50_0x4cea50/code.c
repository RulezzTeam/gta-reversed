/*
 * Decompiled function
 * Entry address: 0x4cea50
 * Signature: undefined FUN_004cea50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * TYPE: int | int
 */

void FUN_004cea50(void)

{
  int in_ECX;
  
  if ((*(ushort *)(in_ECX + 0x2e) & 0x4000) == 0) {
    FUN_004d3fb0(*(undefined4 *)(*(int *)(in_ECX + 0x14) + 0xc));
    *(byte *)(in_ECX + 0x2f) = *(byte *)(in_ECX + 0x2f) | 0x40;
  }
  return;
}

