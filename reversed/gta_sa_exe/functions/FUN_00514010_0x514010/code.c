/*
 * Decompiled function
 * Entry address: 0x514010
 * Signature: undefined FUN_00514010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050a870 @ 0x50a870 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_00514010(byte param_1)

{
  void *in_ECX;
  
  FUN_0050a870();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

