/*
 * Decompiled function
 * Entry address: 0x4dc210
 * Signature: undefined FUN_004dc210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f17d0 @ 0x4f17d0 | (global)
 * TYPE: int | int
 */

void FUN_004dc210(void)

{
  int unaff_ESI;
  int in_stack_0000001c;
  
  FUN_004f17d0();
  *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + in_stack_0000001c;
  return;
}

