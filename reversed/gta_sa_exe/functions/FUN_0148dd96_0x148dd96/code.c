/*
 * Decompiled function
 * Entry address: 0x148dd96
 * Signature: undefined FUN_0148dd96(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148f8bc @ 0x148f8bc | (global)
 * CALLEE: FUN_0148dd74 @ 0x148dd74 | (global)
 * CALLEE: FID_conflict:runtime_error @ 0x148dc08 | (global)
 * CALLEE: __CxxThrowException@8 @ 0x148ed50 | (global)
 * TYPE: int | int
 */

void FUN_0148dd96(void)

{
  int unaff_EBP;
  
  FUN_0148f8bc();
  FUN_0148dd74(0x10011994);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined4 *)(unaff_EBP + -0x50) = 0x10011968;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,0x10012fac);
}

