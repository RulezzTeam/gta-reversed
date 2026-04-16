/*
 * Decompiled function
 * Entry address: 0x1467bcc
 * Signature: undefined FUN_01467bcc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146a21c @ 0x146a21c | (global)
 * CALLEE: basic_string<> @ 0x145b57c | (global)
 * CALLEE: FID_conflict:runtime_error @ 0x145aeac | (global)
 * CALLEE: __CxxThrowException@8 @ 0x1469094 | (global)
 * TYPE: int | int
 */

void FUN_01467bcc(void)

{
  int unaff_EBP;
  
  FUN_0146a21c();
  basic_string<>(&DAT_00421060);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FID_conflict_runtime_error(unaff_EBP + -0x28);
  *(undefined **)(unaff_EBP + -0x50) = &DAT_00421058;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,&DAT_00422938);
}

