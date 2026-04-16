/*
 * Decompiled function
 * Entry address: 0x78397d
 * Signature: undefined FUN_0078397d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078361d @ 0x78361d | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0078397d(byte param_1)

{
  void *in_ECX;
  
  FUN_0078361d();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

