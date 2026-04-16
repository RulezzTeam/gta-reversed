/*
 * Decompiled function
 * Entry address: 0x63a2e0
 * Signature: undefined FUN_0063a2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064fc00 @ 0x64fc00 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_0063a2e0(byte param_1)

{
  void *in_ECX;
  
  FUN_0064fc00();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

