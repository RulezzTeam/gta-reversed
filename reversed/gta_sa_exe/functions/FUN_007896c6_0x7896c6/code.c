/*
 * Decompiled function
 * Entry address: 0x7896c6
 * Signature: undefined FUN_007896c6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078937f @ 0x78937f | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

undefined4 FUN_007896c6(void)

{
  int in_ECX;
  
  FUN_0078937f();
  if (*(int *)(in_ECX + 0xc) == 0) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(**(int **)(in_ECX + 0x18) + 0x18));
}

