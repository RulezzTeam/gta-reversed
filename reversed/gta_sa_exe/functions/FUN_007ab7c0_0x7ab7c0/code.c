/*
 * Decompiled function
 * Entry address: 0x7ab7c0
 * Signature: undefined FUN_007ab7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007aafc8 @ 0x7aafc8 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_007ab7c0(byte param_1)

{
  void *in_ECX;
  
  FUN_007aafc8();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

