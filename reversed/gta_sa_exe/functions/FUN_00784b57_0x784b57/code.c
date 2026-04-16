/*
 * Decompiled function
 * Entry address: 0x784b57
 * Signature: undefined FUN_00784b57(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784ab3 @ 0x784ab3 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00784b57(byte param_1)

{
  void *in_ECX;
  
  FUN_00784ab3();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

