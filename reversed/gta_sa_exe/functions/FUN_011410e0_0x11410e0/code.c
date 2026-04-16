/*
 * Decompiled function
 * Entry address: 0x11410e0
 * Signature: undefined FUN_011410e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01141180 @ 0x1141180 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * TYPE: int | int
 */

void FUN_011410e0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_01141180(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    deallocate(*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}

