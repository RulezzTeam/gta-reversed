/*
 * Decompiled function
 * Entry address: 0x4d5f20
 * Signature: undefined FUN_004d5f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cf100 @ 0x4cf100 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004d5f20(byte param_1)

{
  void *in_ECX;
  
  FUN_004cf100();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

