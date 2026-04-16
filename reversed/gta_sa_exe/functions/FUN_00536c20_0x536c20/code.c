/*
 * Decompiled function
 * Entry address: 0x536c20
 * Signature: undefined FUN_00536c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535e90 @ 0x535e90 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_00536c20(byte param_1)

{
  void *in_ECX;
  
  FUN_00535e90();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

