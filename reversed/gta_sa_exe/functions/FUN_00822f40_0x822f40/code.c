/*
 * Decompiled function
 * Entry address: 0x822f40
 * Signature: undefined FUN_00822f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822e83 @ 0x822e83 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00822f40(byte param_1)

{
  void *in_ECX;
  
  FUN_00822e83();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

