/*
 * Decompiled function
 * Entry address: 0x5034e0
 * Signature: undefined FUN_005034e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * TYPE: int | int
 */

void FUN_005034e0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x9c) != 0) {
    FUN_004ef850();
    *(undefined4 *)(in_ECX + 0x9c) = 0;
  }
  return;
}

