/*
 * Decompiled function
 * Entry address: 0x4c4ba0
 * Signature: undefined FUN_004c4ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * TYPE: int | int
 */

void FUN_004c4ba0(void)

{
  int in_ECX;
  
  *(short *)(in_ECX + 8) = *(short *)(in_ECX + 8) + 1;
  FUN_00731a00((int)*(short *)(in_ECX + 10));
  return;
}

