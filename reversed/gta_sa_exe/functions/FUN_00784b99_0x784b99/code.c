/*
 * Decompiled function
 * Entry address: 0x784b99
 * Signature: undefined FUN_00784b99(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b4d5f @ 0x7b4d5f | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00784b99(byte param_1)

{
  void *in_ECX;
  
  FUN_007b4d5f();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

