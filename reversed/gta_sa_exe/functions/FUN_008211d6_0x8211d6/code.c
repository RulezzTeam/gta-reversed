/*
 * Decompiled function
 * Entry address: 0x8211d6
 * Signature: undefined FUN_008211d6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008211f2 @ 0x8211f2 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_008211d6(byte param_1)

{
  void *in_ECX;
  
  FUN_008211f2();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

