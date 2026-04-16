/*
 * Decompiled function
 * Entry address: 0x78385f
 * Signature: undefined FUN_0078385f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007824dd @ 0x7824dd | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0078385f(byte param_1)

{
  void *in_ECX;
  
  FUN_007824dd();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

