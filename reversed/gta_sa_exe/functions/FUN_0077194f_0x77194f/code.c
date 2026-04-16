/*
 * Decompiled function
 * Entry address: 0x77194f
 * Signature: undefined FUN_0077194f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00771709 @ 0x771709 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0077194f(byte param_1)

{
  void *in_ECX;
  
  FUN_00771709();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

