/*
 * Decompiled function
 * Entry address: 0x1155804
 * Signature: undefined FUN_01155804(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166aee @ 0x1166aee | (global)
 * CALLEE: ? @ (stack, 0x0, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

void FUN_01155804(void)

{
  int unaff_EBP;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    FUN_01166aee(*(undefined4 *)(unaff_EBP + -0xc),0,0x8000);
  }
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
                    /* WARNING: Could not recover jumptable at 0x01155823. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

