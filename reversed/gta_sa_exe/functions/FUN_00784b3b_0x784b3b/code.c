/*
 * Decompiled function
 * Entry address: 0x784b3b
 * Signature: undefined FUN_00784b3b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0078492e @ 0x78492e | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00784b3b(byte param_1)

{
  void *in_ECX;
  
  FUN_0078492e();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

