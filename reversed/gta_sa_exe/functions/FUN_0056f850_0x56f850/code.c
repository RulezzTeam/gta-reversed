/*
 * Decompiled function
 * Entry address: 0x56f850
 * Signature: undefined FUN_0056f850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00401616 @ 0x56f200 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_0056f850(byte param_1)

{
  void *in_ECX;
  
  thunk_FUN_00401616();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

