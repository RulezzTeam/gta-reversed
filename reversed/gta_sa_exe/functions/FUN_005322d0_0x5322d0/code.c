/*
 * Decompiled function
 * Entry address: 0x5322d0
 * Signature: undefined FUN_005322d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_005322d0(void)

{
  undefined4 *in_ECX;
  
  if (((void *)*in_ECX != (void *)0x0) && (*(char *)(in_ECX + 3) != '\0')) {
                    /* WARNING: Subroutine does not return */
    _free((void *)*in_ECX);
  }
  return;
}

