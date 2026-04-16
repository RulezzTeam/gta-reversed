/*
 * Decompiled function
 * Entry address: 0x407670
 * Signature: undefined FUN_00407670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005322d0 @ 0x5322d0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_00407670(byte param_1)

{
  void *in_ECX;
  
  FUN_005322d0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

