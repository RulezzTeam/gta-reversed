/*
 * Decompiled function
 * Entry address: 0x706850
 * Signature: undefined FUN_00706850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00706440 @ 0x706440 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00706850(byte param_1)

{
  void *in_ECX;
  
  FUN_00706440();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

