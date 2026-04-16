/*
 * Decompiled function
 * Entry address: 0x8397e4
 * Signature: undefined Unwind@008397e4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void Unwind_008397e4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(unaff_EBP + 4));
}

