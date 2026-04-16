/*
 * Decompiled function
 * Entry address: 0x5d28f0
 * Signature: undefined thunk_FUN_0059acd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * TYPE: int | int
 */

void thunk_FUN_0059acd0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x44) != 0) && (*(int *)(in_ECX + 0x40) != 0)) {
    FUN_007f2a20(*(int *)(in_ECX + 0x40));
  }
  return;
}

