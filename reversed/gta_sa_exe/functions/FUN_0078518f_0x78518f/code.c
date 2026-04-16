/*
 * Decompiled function
 * Entry address: 0x78518f
 * Signature: undefined FUN_0078518f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007850fa @ 0x7850fa | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0078518f(byte param_1)

{
  void *in_ECX;
  
  FUN_007850fa();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

