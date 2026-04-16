/*
 * Decompiled function
 * Entry address: 0x4e7c50
 * Signature: undefined FUN_004e7c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e77c0 @ 0x4e77c0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004e7c50(byte param_1)

{
  void *in_ECX;
  
  FUN_004e77c0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

