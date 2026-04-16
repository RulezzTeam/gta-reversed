/*
 * Decompiled function
 * Entry address: 0x1155ca2
 * Signature: undefined FUN_01155ca2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166ac4 @ 0x1166ac4 | (global)
 * CALLEE: ? @ (stack, 0x0, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

void FUN_01155ca2(void)

{
  int unaff_EBP;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(unaff_EBP + -4) != 0) {
    FUN_01166ac4(*(undefined4 *)(unaff_EBP + -4));
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x01155cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

