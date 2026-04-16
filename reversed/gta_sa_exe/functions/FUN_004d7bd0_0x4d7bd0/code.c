/*
 * Decompiled function
 * Entry address: 0x4d7bd0
 * Signature: undefined FUN_004d7bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d7a10 @ 0x4d7a10 | (global)
 * TYPE: int | int
 */

void FUN_004d7bd0(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0x24))(*(int **)(in_ECX + 8),(byte *)(in_ECX + 0x5c));
  if ((*(byte *)(in_ECX + 0x5c) & 2) != 0) {
    FUN_004d7a10();
    return;
  }
  return;
}

