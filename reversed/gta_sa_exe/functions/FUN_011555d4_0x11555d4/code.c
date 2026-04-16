/*
 * Decompiled function
 * Entry address: 0x11555d4
 * Signature: undefined FUN_011555d4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166ac4 @ 0x1166ac4 | (global)
 * CALLEE: ? @ (unique, 0x10000012, 4) | (global)
 * TYPE: undefined * | undefined
 */

void FUN_011555d4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = DAT_0141c75a;
  FUN_01166ac4();
                    /* WARNING: Could not recover jumptable at 0x011555e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

