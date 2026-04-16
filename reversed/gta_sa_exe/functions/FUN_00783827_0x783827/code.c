/*
 * Decompiled function
 * Entry address: 0x783827
 * Signature: undefined FUN_00783827(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078227f @ 0x78227f | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00783827(byte param_1)

{
  void *in_ECX;
  
  FUN_0078227f();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

