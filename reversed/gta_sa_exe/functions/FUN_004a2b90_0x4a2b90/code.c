/*
 * Decompiled function
 * Entry address: 0x4a2b90
 * Signature: undefined FUN_004a2b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004a9f40 @ 0x4a2bb0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004a2b90(byte param_1)

{
  void *in_ECX;
  
  thunk_FUN_004a9f40();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

