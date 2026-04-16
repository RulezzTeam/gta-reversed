/*
 * Decompiled function
 * Entry address: 0x730450
 * Signature: undefined FUN_00730450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void FUN_00730450(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 8) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 8));
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}

