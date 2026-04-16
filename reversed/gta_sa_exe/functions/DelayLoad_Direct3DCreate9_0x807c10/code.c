/*
 * Decompiled function
 * Entry address: 0x807c10
 * Signature: undefined DelayLoad_Direct3DCreate9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00820dbd @ 0x820dbd | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: undefined * | undefined
 */

void DelayLoad_Direct3DCreate9(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_00820dbd(&ImgDelayDescr_008a1ee4,&Direct3DCreate9_exref);
                    /* WARNING: Could not recover jumptable at 0x00807c29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

