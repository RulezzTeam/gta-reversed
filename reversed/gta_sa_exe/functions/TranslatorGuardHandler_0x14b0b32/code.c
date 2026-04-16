/*
 * Decompiled function
 * Entry address: 0x14b0b32
 * Signature: _EXCEPTION_DISPOSITION TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___InternalCxxFrameHandler @ 0x14b3fc5 | (global)
 * CALLEE: _UnwindNestedFrames @ 0x14b09aa | (global)
 * CALLEE: _CallSETranslator @ 0x14b0a6d | (global)
 * CALLEE: ? @ (stack, 0xfffffffffffffff8, 4) | (global)
 * TYPE: _EXCEPTION_DISPOSITION | _EXCEPTION_DISPOSITION
 * TYPE: undefined * | undefined
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: TranslatorGuardRN * | TranslatorGuardRN
 * TYPE: void * | void
 */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
   TranslatorGuardRN *,void *,void *)
   
   Library: Visual Studio 2003 Release */

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(param_2 + 8) == -0x7afb3b7d) {
    if ((*(uint *)(param_1 + 4) & 0x66) == 0) {
      ___InternalCxxFrameHandler
                (param_1,*(undefined4 *)(param_2 + 0x10),param_3,0,*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),1);
      if (*(int *)(param_2 + 0x24) == 0) {
        _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
      }
      _CallSETranslator((EHExceptionRecord *)0x123,(EHRegistrationNode *)&UNRECOVERED_JUMPTABLE,
                        (void *)0x0,(void *)0x0,(_s_FuncInfo *)0x0,0,(EHRegistrationNode *)0x0);
                    /* WARNING: Could not recover jumptable at 0x014b0bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      _Var1 = (*UNRECOVERED_JUMPTABLE)();
      return _Var1;
    }
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 8;
  }
  return 1;
}

