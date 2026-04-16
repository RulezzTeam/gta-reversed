/*
 * Decompiled function
 * Entry address: 0x4abaa0
 * Signature: undefined FUN_004abaa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab9b0 @ 0x4ab9b0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004abaa0(byte param_1)

{
  void *in_ECX;
  
  FUN_004ab9b0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

