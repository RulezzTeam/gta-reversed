/*
 * Decompiled function
 * Entry address: 0x145a7ec
 * Signature: undefined FUN_0145a7ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a98c @ 0x145a98c | (global)
 * CALLEE: deallocate @ 0x145b44c | (global)
 * TYPE: int | int
 */

void FUN_0145a7ec(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_0145a98c(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    deallocate(*(undefined4 *)(in_ECX + 4),(*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x1fe);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}

