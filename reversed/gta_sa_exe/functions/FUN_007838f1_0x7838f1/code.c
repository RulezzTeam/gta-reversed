/*
 * Decompiled function
 * Entry address: 0x7838f1
 * Signature: undefined FUN_007838f1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00782c32 @ 0x782c32 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_007838f1(byte param_1)

{
  void *in_ECX;
  
  FUN_00782c32();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

