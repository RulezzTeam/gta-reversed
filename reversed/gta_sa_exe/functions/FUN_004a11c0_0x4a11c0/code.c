/*
 * Decompiled function
 * Entry address: 0x4a11c0
 * Signature: undefined FUN_004a11c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004a8dc0 @ 0x49ea70 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004a11c0(byte param_1)

{
  void *in_ECX;
  
  thunk_FUN_004a8dc0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

