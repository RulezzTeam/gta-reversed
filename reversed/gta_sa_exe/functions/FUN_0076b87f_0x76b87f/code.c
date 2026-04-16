/*
 * Decompiled function
 * Entry address: 0x76b87f
 * Signature: undefined FUN_0076b87f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076b867 @ 0x76b867 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0076b87f(byte param_1)

{
  void *in_ECX;
  
  FUN_0076b867();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

