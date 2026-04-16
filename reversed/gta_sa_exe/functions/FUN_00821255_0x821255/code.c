/*
 * Decompiled function
 * Entry address: 0x821255
 * Signature: undefined FUN_00821255(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825d74 @ 0x825d74 | (global)
 * CALLEE: FUN_004f4170 @ 0x4f4170 | (global)
 * CALLEE: FUN_004f4090 @ 0x4f4090 | (global)
 * CALLEE: __CxxThrowException@8 @ 0x822d5d | (global)
 * TYPE: int | int
 */

void FUN_00821255(void)

{
  int unaff_EBP;
  
  FUN_00825d74();
  FUN_004f4170("string too long");
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_004f4090(unaff_EBP + -0x28);
  *(undefined ***)(unaff_EBP + -0x50) = &PTR_FUN_00887d68;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x50,&DAT_00893634);
}

