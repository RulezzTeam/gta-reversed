/*
 * Decompiled function
 * Entry address: 0x783999
 * Signature: undefined FUN_00783999(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00783707 @ 0x783707 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00783999(byte param_1)

{
  void *in_ECX;
  
  FUN_00783707();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

