/*
 * Decompiled function
 * Entry address: 0x6a0140
 * Signature: undefined FUN_006a0140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_006a0140(void)

{
  undefined4 *in_ECX;
  
  if ((void *)in_ECX[6] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[6]);
  }
  in_ECX[7] = 0;
  if ((void *)in_ECX[4] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[4]);
  }
  in_ECX[5] = 0;
  if ((void *)in_ECX[2] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[2]);
  }
  in_ECX[3] = 0;
  if ((void *)*in_ECX != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)*in_ECX);
  }
  in_ECX[1] = 0;
  return;
}

