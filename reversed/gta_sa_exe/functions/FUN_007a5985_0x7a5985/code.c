/*
 * Decompiled function
 * Entry address: 0x7a5985
 * Signature: undefined FUN_007a5985(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007a4b64 @ 0x7a4b64 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_007a5985(byte param_1)

{
  void *in_ECX;
  
  FUN_007a4b64();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

