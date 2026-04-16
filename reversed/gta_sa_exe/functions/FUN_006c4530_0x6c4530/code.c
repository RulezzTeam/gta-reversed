/*
 * Decompiled function
 * Entry address: 0x6c4530
 * Signature: undefined FUN_006c4530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c20e0 @ 0x6c20e0 | (global)
 * TYPE: int | int
 */

void FUN_006c4530(void)

{
  int in_ECX;
  
  FUN_006c20e0();
  *(byte *)(in_ECX + 0x42a) = *(byte *)(in_ECX + 0x42a) & 0xfe;
  return;
}

