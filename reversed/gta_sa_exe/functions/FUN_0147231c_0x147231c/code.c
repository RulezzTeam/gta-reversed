/*
 * Decompiled function
 * Entry address: 0x147231c
 * Signature: undefined FUN_0147231c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014723bc @ 0x14723bc | (global)
 * CALLEE: deallocate @ 0x145b44c | (global)
 * TYPE: int | int
 */

void FUN_0147231c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_014723bc(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    deallocate(*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}

