/*
 * Decompiled function
 * Entry address: 0x4aba20
 * Signature: undefined FUN_004aba20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab370 @ 0x4ab370 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 */

void FUN_004aba20(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0085aab0;
  FUN_004ab370(0);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

