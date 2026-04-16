/*
 * Decompiled function
 * Entry address: 0x783805
 * Signature: undefined FUN_00783805(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781ed0 @ 0x781ed0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_00783805(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0087ae90;
  FUN_00781ed0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

