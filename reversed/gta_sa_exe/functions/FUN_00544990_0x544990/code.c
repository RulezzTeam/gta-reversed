/*
 * Decompiled function
 * Entry address: 0x544990
 * Signature: undefined FUN_00544990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542450 @ 0x542450 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_00544990(byte param_1)

{
  void *in_ECX;
  
  FUN_00542450();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

