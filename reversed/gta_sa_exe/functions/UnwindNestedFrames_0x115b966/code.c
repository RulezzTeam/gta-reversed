/*
 * Decompiled function
 * Entry address: 0x115b966
 * Signature: void _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166b1e @ 0x1166b1e | (global)
 * TYPE: void * | void
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Library: Visual Studio 2003 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  FUN_01166b1e(param_1,0x115b98f,param_2,0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}

