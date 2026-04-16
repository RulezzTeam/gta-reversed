/*
 * Decompiled function
 * Entry address: 0x145fdec
 * Signature: undefined FUN_0145fdec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146001c @ 0x146001c | (global)
 * CALLEE: deallocate @ 0x145b44c | (global)
 * TYPE: int | int
 */

void FUN_0145fdec(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_0146001c(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    deallocate(*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}

