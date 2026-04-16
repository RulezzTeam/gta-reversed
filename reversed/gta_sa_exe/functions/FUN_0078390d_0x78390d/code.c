/*
 * Decompiled function
 * Entry address: 0x78390d
 * Signature: undefined FUN_0078390d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00782e89 @ 0x782e89 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0078390d(byte param_1)

{
  void *in_ECX;
  
  FUN_00782e89();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

