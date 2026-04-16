/*
 * Decompiled function
 * Entry address: 0x4f4110
 * Signature: undefined FUN_004f4110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4130 @ 0x4f4130 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: byte | byte
 */

void FUN_004f4110(byte param_1)

{
  void *in_ECX;
  
  FUN_004f4130();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

