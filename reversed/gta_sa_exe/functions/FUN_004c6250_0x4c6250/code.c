/*
 * Decompiled function
 * Entry address: 0x4c6250
 * Signature: undefined FUN_004c6250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c5620 @ 0x4c5620 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004c6250(byte param_1)

{
  void *in_ECX;
  
  FUN_004c5620();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

