/*
 * Decompiled function
 * Entry address: 0x7837c7
 * Signature: undefined FUN_007837c7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781ed0 @ 0x781ed0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_007837c7(byte param_1)

{
  void *in_ECX;
  
  FUN_00781ed0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

