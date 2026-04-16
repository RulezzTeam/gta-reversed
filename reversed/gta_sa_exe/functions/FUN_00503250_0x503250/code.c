/*
 * Decompiled function
 * Entry address: 0x503250
 * Signature: undefined FUN_00503250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f2810 @ 0x4f2810 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00503250(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_004f2810(param_1);
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_00862de8;
  *(undefined1 *)(in_ECX + 2) = 0;
  return;
}

