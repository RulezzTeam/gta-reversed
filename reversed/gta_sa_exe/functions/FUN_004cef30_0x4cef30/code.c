/*
 * Decompiled function
 * Entry address: 0x4cef30
 * Signature: undefined FUN_004cef30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 */

void FUN_004cef30(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_0085c6cc;
  if ((void *)in_ECX[3] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[3]);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

