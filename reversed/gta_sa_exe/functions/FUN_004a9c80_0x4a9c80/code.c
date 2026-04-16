/*
 * Decompiled function
 * Entry address: 0x4a9c80
 * Signature: undefined FUN_004a9c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004a9c80(void)

{
  undefined4 *in_ECX;
  
  if ((void *)*in_ECX != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)*in_ECX);
  }
  return;
}

