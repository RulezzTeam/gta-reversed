/*
 * Decompiled function
 * Entry address: 0x4dfb20
 * Signature: undefined FUN_004dfb20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004dfb20(void)

{
  undefined4 *in_ECX;
  
  if (*(char *)(in_ECX + 5) != '\0') {
                    /* WARNING: Subroutine does not return */
    _free((void *)*in_ECX);
  }
  return;
}

