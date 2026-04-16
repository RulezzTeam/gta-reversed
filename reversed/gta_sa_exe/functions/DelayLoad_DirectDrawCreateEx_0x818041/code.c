/*
 * Decompiled function
 * Entry address: 0x818041
 * Signature: undefined DelayLoad_DirectDrawCreateEx(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00820dbd @ 0x820dbd | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: undefined * | undefined
 */

void DelayLoad_DirectDrawCreateEx(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_00820dbd(&ImgDelayDescr_008a1f44,&DirectDrawCreateEx_exref);
                    /* WARNING: Could not recover jumptable at 0x0081805a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

