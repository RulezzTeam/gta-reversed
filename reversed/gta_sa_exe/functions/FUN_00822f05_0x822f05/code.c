/*
 * Decompiled function
 * Entry address: 0x822f05
 * Signature: undefined FUN_00822f05(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822e2f @ 0x822e2f | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00822f05(byte param_1)

{
  void *in_ECX;
  
  FUN_00822e2f();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

