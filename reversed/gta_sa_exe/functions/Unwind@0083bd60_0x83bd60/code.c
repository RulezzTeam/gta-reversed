/*
 * Decompiled function
 * Entry address: 0x83bd60
 * Signature: undefined Unwind@0083bd60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void Unwind_0083bd60(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(unaff_EBP + -0x14));
}

