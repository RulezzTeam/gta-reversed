/*
 * Decompiled function
 * Entry address: 0x1155a04
 * Signature: undefined FUN_01155a04(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166aee @ 0x1166aee | (global)
 * CALLEE: ? @ (stack, 0xfffffffffffffff4, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

void FUN_01155a04(void)

{
  int unaff_EBP;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(unaff_EBP + -4);
  FUN_01166aee(UNRECOVERED_JUMPTABLE,0,0x8000);
                    /* WARNING: Could not recover jumptable at 0x01155a16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

