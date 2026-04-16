/*
 * Decompiled function
 * Entry address: 0xe3dac0
 * Signature: undefined FUN_00e3dac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3d290 @ 0xe3d290 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * TYPE: int | int
 */

void FUN_00e3dac0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_00e3d290(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    deallocate(*(undefined4 *)(in_ECX + 4),(*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}

