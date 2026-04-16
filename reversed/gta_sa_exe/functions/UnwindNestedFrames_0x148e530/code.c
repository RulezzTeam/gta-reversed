/*
 * Decompiled function
 * Entry address: 0x148e530
 * Signature: void _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014942ce @ 0x14942ce | (global)
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: void * | void
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Library: Visual Studio 2003 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  FUN_014942ce(param_1,0x1000ac2d,param_2,0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}

