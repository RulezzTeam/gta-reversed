/*
 * Decompiled function
 * Entry address: 0x4a7710
 * Signature: undefined FUN_004a7710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a7730 @ 0x4a7730 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004a7710(byte param_1)

{
  void *in_ECX;
  
  FUN_004a7730();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

