/*
 * Decompiled function
 * Entry address: 0x8396e7
 * Signature: undefined Unwind@008396e7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void Unwind_008396e7(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(unaff_EBP + 4));
}

