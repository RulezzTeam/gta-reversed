/*
 * Decompiled function
 * Entry address: 0x6cabb0
 * Signature: undefined FUN_006cabb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c20e0 @ 0x6c20e0 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * TYPE: int | int
 */

void FUN_006cabb0(void)

{
  int in_ECX;
  
  FUN_006c20e0();
  if ((*(uint *)(*(int *)(in_ECX + 900) + 0xcc) & 0x100) != 0) {
    FUN_006c21c0(2,4);
    FUN_006c21c0(3,4);
    FUN_006c21c0(4,4);
    FUN_006c21c0(5,4);
  }
  *(byte *)(in_ECX + 0x42a) = *(byte *)(in_ECX + 0x42a) & 0xfe;
  return;
}

