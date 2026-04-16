/*
 * Decompiled function
 * Entry address: 0x77f149
 * Signature: undefined FUN_0077f149(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0077f0f9 @ 0x77f0f9 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_0077f149(byte param_1)

{
  void *in_ECX;
  
  FUN_0077f0f9();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

