/*
 * Decompiled function
 * Entry address: 0x817508
 * Signature: undefined DelayLoad_DirectInput8Create(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00820dbd @ 0x820dbd | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: undefined * | undefined
 */

void DelayLoad_DirectInput8Create(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_00820dbd(&ImgDelayDescr_008a1f04,&DirectInput8Create_exref);
                    /* WARNING: Could not recover jumptable at 0x00817521. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

