/*
 * Decompiled function
 * Entry address: 0x12a7a00
 * Signature: undefined FUN_012a7a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a7a70 @ 0x12a7a70 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * TYPE: int | int
 */

void FUN_012a7a00(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_012a7a70(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    deallocate(*(undefined4 *)(in_ECX + 4),(*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x14);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}

