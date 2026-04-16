/*
 * Decompiled function
 * Entry address: 0x848aa0
 * Signature: undefined Unwind@00848aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: int | int
 */

void Unwind_00848aa0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(unaff_EBP + -0x1c));
}

