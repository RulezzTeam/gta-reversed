/*
 * Decompiled function
 * Entry address: 0x841650
 * Signature: undefined Unwind@00841650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void Unwind_00841650(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(unaff_EBP + -0x1c));
}

