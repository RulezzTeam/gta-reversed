/*
 * Decompiled function
 * Entry address: 0x4c4bb0
 * Signature: undefined FUN_004c4bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731a30 @ 0x731a30 | (global)
 * TYPE: int | int
 */

void FUN_004c4bb0(void)

{
  int in_ECX;
  
  *(short *)(in_ECX + 8) = *(short *)(in_ECX + 8) + -1;
  FUN_00731a30((int)*(short *)(in_ECX + 10));
  return;
}

