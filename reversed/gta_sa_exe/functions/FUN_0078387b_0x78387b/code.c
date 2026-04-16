/*
 * Decompiled function
 * Entry address: 0x78387b
 * Signature: undefined FUN_0078387b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00782662 @ 0x782662 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0078387b(byte param_1)

{
  void *in_ECX;
  
  FUN_00782662();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

