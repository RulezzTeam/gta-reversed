/*
 * Decompiled function
 * Entry address: 0x69ffd0
 * Signature: undefined FUN_0069ffd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0069ffd0(void)

{
  undefined4 *in_ECX;
  
  if ((void *)*in_ECX != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)*in_ECX);
  }
  in_ECX[1] = 0;
  return;
}

