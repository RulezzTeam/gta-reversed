/*
 * Decompiled function
 * Entry address: 0x14b09aa
 * Signature: void _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b62e0 @ 0x14b62e0 | (global)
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
  FUN_014b62e0(param_1,0x410197,param_2,0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}

