/*
 * Decompiled function
 * Entry address: 0x4e0940
 * Signature: undefined FUN_004e0940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: char * | char
 */

void FUN_004e0940(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0xc));
  }
  if (*(void **)(in_ECX + 0x18) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x18));
  }
  return;
}

