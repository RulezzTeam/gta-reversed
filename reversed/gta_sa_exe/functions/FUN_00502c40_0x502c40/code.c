/*
 * Decompiled function
 * Entry address: 0x502c40
 * Signature: undefined FUN_00502c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00502760 @ 0x502760 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_00502c40(byte param_1)

{
  void *in_ECX;
  
  FUN_00502760();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

