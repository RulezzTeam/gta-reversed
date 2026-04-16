/*
 * Decompiled function
 * Entry address: 0x4d8690
 * Signature: undefined FUN_004d8690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e0940 @ 0x4e0940 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004d8690(byte param_1)

{
  void *in_ECX;
  
  FUN_004e0940();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

