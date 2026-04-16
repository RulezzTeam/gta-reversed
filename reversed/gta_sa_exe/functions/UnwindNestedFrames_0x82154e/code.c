/*
 * Decompiled function
 * Entry address: 0x82154e
 * Signature: void _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: RtlUnwind @ 0x836afc | KERNEL32.DLL
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: void * | void
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Library: Visual Studio 2003 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x821577,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}

