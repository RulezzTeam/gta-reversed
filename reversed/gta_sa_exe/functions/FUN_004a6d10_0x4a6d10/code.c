/*
 * Decompiled function
 * Entry address: 0x4a6d10
 * Signature: undefined FUN_004a6d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a6d30 @ 0x4a6d30 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004a6d10(byte param_1)

{
  void *in_ECX;
  
  FUN_004a6d30();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

