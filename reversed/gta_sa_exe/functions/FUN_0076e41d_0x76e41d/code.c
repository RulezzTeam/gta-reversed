/*
 * Decompiled function
 * Entry address: 0x76e41d
 * Signature: undefined FUN_0076e41d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int * | int
 */

void FUN_0076e41d(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)*in_ECX);
  }
                    /* WARNING: Subroutine does not return */
  _free((void *)in_ECX[6]);
}

