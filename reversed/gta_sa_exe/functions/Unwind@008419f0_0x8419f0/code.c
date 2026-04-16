/*
 * Decompiled function
 * Entry address: 0x8419f0
 * Signature: undefined Unwind@008419f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void Unwind_008419f0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(unaff_EBP + 4));
}

