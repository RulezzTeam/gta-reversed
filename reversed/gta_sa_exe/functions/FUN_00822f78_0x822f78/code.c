/*
 * Decompiled function
 * Entry address: 0x822f78
 * Signature: undefined FUN_00822f78(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822efa @ 0x822efa | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_00822f78(byte param_1)

{
  void *in_ECX;
  
  FUN_00822efa();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

