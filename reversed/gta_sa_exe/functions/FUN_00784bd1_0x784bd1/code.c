/*
 * Decompiled function
 * Entry address: 0x784bd1
 * Signature: undefined FUN_00784bd1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007851da @ 0x7851da | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_00784bd1(byte param_1)

{
  void *in_ECX;
  
  FUN_007851da();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

