/*
 * Decompiled function
 * Entry address: 0x4a2b20
 * Signature: undefined FUN_004a2b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a18f0 @ 0x4a18f0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_004a2b20(byte param_1)

{
  void *in_ECX;
  
  FUN_004a18f0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

