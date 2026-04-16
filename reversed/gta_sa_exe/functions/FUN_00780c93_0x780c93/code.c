/*
 * Decompiled function
 * Entry address: 0x780c93
 * Signature: undefined FUN_00780c93(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00780c78 @ 0x780c78 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00780c93(byte param_1)

{
  void *in_ECX;
  
  FUN_00780c78();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

