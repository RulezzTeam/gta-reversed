/*
 * Decompiled function
 * Entry address: 0x780e11
 * Signature: undefined FUN_00780e11(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00780bab @ 0x780bab | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00780e11(byte param_1)

{
  void *in_ECX;
  
  FUN_00780bab();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

