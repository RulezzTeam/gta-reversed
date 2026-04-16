/*
 * Decompiled function
 * Entry address: 0x40f6a0
 * Signature: undefined FUN_0040f6a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: FUN_00401f88 @ 0x401f88 | (global)
 * TYPE: int | int
 */

void FUN_0040f6a0(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 0x1c) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x1c));
  }
  FUN_00401f88();
  return;
}

