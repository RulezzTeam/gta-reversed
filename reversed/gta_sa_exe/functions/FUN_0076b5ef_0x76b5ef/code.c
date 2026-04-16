/*
 * Decompiled function
 * Entry address: 0x76b5ef
 * Signature: undefined FUN_0076b5ef(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076b59a @ 0x76b59a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0076b5ef(byte param_1)

{
  void *in_ECX;
  
  FUN_0076b59a();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

