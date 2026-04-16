/*
 * Decompiled function
 * Entry address: 0x4d12a0
 * Signature: undefined FUN_004d12a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d0f40 @ 0x4d0f40 | (global)
 * TYPE: int | int
 */

void FUN_004d12a0(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 6) != 0) {
    FUN_004d0f40();
    return;
  }
  return;
}

