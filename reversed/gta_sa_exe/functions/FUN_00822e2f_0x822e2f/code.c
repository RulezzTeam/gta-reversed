/*
 * Decompiled function
 * Entry address: 0x822e2f
 * Signature: undefined FUN_00822e2f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00822e2f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00887e80;
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[1]);
  }
  return;
}

