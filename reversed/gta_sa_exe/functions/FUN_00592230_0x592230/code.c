/*
 * Decompiled function
 * Entry address: 0x592230
 * Signature: undefined FUN_00592230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00456d30 @ 0x456d30 | (global)
 * CALLEE: FUN_005915d0 @ 0x5915d0 | (global)
 * TYPE: int | int
 */

void FUN_00592230(void)

{
  int in_ECX;
  
  FUN_00456d30(*(float *)(in_ECX + 0x48) - 50.0,*(float *)(in_ECX + 0x48) + 50.0,
               *(float *)(in_ECX + 0x4c) - 50.0,*(float *)(in_ECX + 0x4c) + 50.0,
               *(float *)(in_ECX + 0x50) - 50.0,*(float *)(in_ECX + 0x50) + 50.0);
  FUN_005915d0();
  return;
}

