/*
 * Decompiled function
 * Entry address: 0x4a8d70
 * Signature: undefined FUN_004a8d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a89b0 @ 0x4a89b0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004a8d70(byte param_1)

{
  void *in_ECX;
  
  FUN_004a89b0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

