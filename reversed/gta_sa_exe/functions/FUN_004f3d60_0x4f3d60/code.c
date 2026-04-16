/*
 * Decompiled function
 * Entry address: 0x4f3d60
 * Signature: undefined FUN_004f3d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f3d10 @ 0x4f3d10 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004f3d60(byte param_1)

{
  void *in_ECX;
  
  FUN_004f3d10();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

