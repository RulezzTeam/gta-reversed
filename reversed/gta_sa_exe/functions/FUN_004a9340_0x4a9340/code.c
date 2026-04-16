/*
 * Decompiled function
 * Entry address: 0x4a9340
 * Signature: undefined FUN_004a9340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa260 @ 0x4aa260 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004a9340(byte param_1)

{
  void *in_ECX;
  
  FUN_004aa260();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

