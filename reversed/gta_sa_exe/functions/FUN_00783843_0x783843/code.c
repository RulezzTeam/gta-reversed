/*
 * Decompiled function
 * Entry address: 0x783843
 * Signature: undefined FUN_00783843(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078238d @ 0x78238d | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00783843(byte param_1)

{
  void *in_ECX;
  
  FUN_0078238d();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

