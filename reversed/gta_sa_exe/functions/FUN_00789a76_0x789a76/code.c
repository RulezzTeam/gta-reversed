/*
 * Decompiled function
 * Entry address: 0x789a76
 * Signature: undefined FUN_00789a76(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785a3f @ 0x785a3f | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_00789a76(byte param_1)

{
  void *in_ECX;
  
  FUN_00785a3f();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

