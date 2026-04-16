/*
 * Decompiled function
 * Entry address: 0x146bf9b
 * Signature: void CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10, uchar param_11)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: BuildCatchObject @ 0x146be1f | (global)
 * CALLEE: _UnwindNestedFrames @ 0x1468918 | (global)
 * CALLEE: ___FrameUnwindToState @ 0x146bb54 | (global)
 * CALLEE: CallCatchBlock @ 0x146bc75 | (global)
 * CALLEE: _JumpToContinuation @ 0x14688e1 | (global)
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 * TYPE: _CONTEXT * | _CONTEXT
 * TYPE: void * | void
 * TYPE: _s_FuncInfo * | _s_FuncInfo
 * TYPE: _s_HandlerType * | _s_HandlerType
 * TYPE: _s_CatchableType * | _s_CatchableType
 * TYPE: _s_TryBlockMapEntry * | _s_TryBlockMapEntry
 * TYPE: int | int
 * TYPE: uchar | uchar
 */

/* Library Function - Single Match
    void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
   *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *,unsigned char)
   
   Library: Visual Studio 2003 Release */

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10,uchar param_11)

{
  void *pvVar1;
  int in_ECX;
  void *unaff_EBX;
  _s_HandlerType *unaff_EBP;
  _s_HandlerType *unaff_ESI;
  int unaff_EDI;
  _s_CatchableType *unaff_retaddr;
  _s_HandlerType *p_Var2;
  
  if (in_ECX != 0) {
    BuildCatchObject(param_1,unaff_EBX,unaff_EBP,unaff_retaddr);
  }
  if (param_6 == (_s_HandlerType *)0x0) {
    param_6 = unaff_ESI;
  }
  _UnwindNestedFrames((EHRegistrationNode *)param_6,param_1);
  p_Var2 = unaff_ESI;
  ___FrameUnwindToState();
  unaff_ESI->dispCatchObj = *(int *)(unaff_EDI + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,(EHRegistrationNode *)unaff_ESI,(_CONTEXT *)param_2,param_4,
                          param_5,0x100,(ulong)p_Var2);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,(EHRegistrationNode *)unaff_ESI);
  }
  return;
}

