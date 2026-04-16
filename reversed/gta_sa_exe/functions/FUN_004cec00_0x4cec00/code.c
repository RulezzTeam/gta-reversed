/*
 * Decompiled function
 * Entry address: 0x4cec00
 * Signature: undefined FUN_004cec00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004cec00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_0085c6cc;
  if ((void *)in_ECX[3] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[3]);
  }
  return;
}

