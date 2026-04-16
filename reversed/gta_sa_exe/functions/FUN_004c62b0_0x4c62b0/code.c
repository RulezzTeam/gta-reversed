/*
 * Decompiled function
 * Entry address: 0x4c62b0
 * Signature: undefined FUN_004c62b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c5750 @ 0x4c5750 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004c62b0(byte param_1)

{
  void *in_ECX;
  
  FUN_004c5750();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

