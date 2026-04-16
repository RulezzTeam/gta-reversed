/*
 * Decompiled function
 * Entry address: 0x4a6df0
 * Signature: undefined FUN_004a6df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a6e10 @ 0x4a6e10 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004a6df0(byte param_1)

{
  void *in_ECX;
  
  FUN_004a6e10();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

