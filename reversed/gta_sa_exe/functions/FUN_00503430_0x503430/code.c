/*
 * Decompiled function
 * Entry address: 0x503430
 * Signature: undefined FUN_00503430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00503290 @ 0x503290 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_00503430(byte param_1)

{
  void *in_ECX;
  
  FUN_00503290();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

