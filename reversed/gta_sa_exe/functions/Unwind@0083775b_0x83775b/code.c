/*
 * Decompiled function
 * Entry address: 0x83775b
 * Signature: undefined Unwind@0083775b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void Unwind_0083775b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(unaff_EBP + -0x20));
}

