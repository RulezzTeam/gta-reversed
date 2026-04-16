/*
 * Decompiled function
 * Entry address: 0x4f2960
 * Signature: undefined FUN_004f2960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * TYPE: int | int
 */

void FUN_004f2960(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa0) != 0) {
    FUN_004ef850();
    *(undefined4 *)(in_ECX + 0xa0) = 0;
  }
  if (*(int *)(in_ECX + 0xa4) != 0) {
    FUN_004ef850();
    *(undefined4 *)(in_ECX + 0xa4) = 0;
  }
  *(undefined2 *)(in_ECX + 0x88) = 0;
  return;
}

