/*
 * Decompiled function
 * Entry address: 0x4d8670
 * Signature: undefined FUN_004d8670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dfb20 @ 0x4dfb20 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004d8670(byte param_1)

{
  void *in_ECX;
  
  FUN_004dfb20();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

