/*
 * Decompiled function
 * Entry address: 0x784bb5
 * Signature: undefined FUN_00784bb5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007856d0 @ 0x7856d0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00784bb5(byte param_1)

{
  void *in_ECX;
  
  FUN_007856d0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

