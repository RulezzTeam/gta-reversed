/*
 * Decompiled function
 * Entry address: 0x783961
 * Signature: undefined FUN_00783961(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007834d4 @ 0x7834d4 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00783961(byte param_1)

{
  void *in_ECX;
  
  FUN_007834d4();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

