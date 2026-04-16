/*
 * Decompiled function
 * Entry address: 0x580756
 * Signature: undefined FUN_00580756(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void FUN_00580756(void)

{
  int unaff_ESI;
  
  if ((&DAT_00ba82e0)[unaff_ESI] != '\0') {
                    /* WARNING: Subroutine does not return */
    _free((void *)(&DAT_00ba82d8)[unaff_ESI]);
  }
  return;
}

