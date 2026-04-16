/*
 * Decompiled function
 * Entry address: 0x115612c
 * Signature: undefined FUN_0115612c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166ac4 @ 0x1166ac4 | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

void FUN_0115612c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  int unaff_EBP;
  
  FUN_01166ac4(*(undefined4 *)(unaff_EBP + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0;
                    /* WARNING: Could not recover jumptable at 0x01156140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

