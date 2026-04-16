/*
 * Decompiled function
 * Entry address: 0x822f5c
 * Signature: undefined FUN_00822f5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822ebf @ 0x822ebf | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00822f5c(byte param_1)

{
  void *in_ECX;
  
  FUN_00822ebf();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

