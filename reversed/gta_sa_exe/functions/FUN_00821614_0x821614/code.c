/*
 * Decompiled function
 * Entry address: 0x821614
 * Signature: undefined FUN_00821614(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___InternalCxxFrameHandler @ 0x8279f0 | (global)
 * CALLEE: _UnwindNestedFrames @ 0x82154e | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: undefined4 | undefined4
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 */

undefined4 FUN_00821614(EHExceptionRecord *param_1,EHRegistrationNode *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 4) & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(undefined4 *)(param_2 + 0xc),param_3,0,*(undefined4 *)(param_2 + 8),
             *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0082167c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 0x18))();
  return uVar1;
}

