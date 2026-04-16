/*
 * Decompiled function
 * Entry address: 0x76e396
 * Signature: undefined FUN_0076e396(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int * | int
 */

void FUN_0076e396(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)*in_ECX);
  }
  return;
}

