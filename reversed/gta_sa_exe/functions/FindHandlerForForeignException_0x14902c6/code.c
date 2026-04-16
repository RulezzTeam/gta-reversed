/*
 * Decompiled function
 * Entry address: 0x14902c6
 * Signature: void FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _CallSETranslator @ 0x148e5f3 | (global)
 * CALLEE: _GetRangeOfTrysToCheck @ 0x148e76a | (global)
 * CALLEE: CatchIt @ 0x149025f | (global)
 * TYPE: int | int
 * TYPE: TypeDescriptor * | TypeDescriptor
 * TYPE: _s_CatchableType * | _s_CatchableType
 * TYPE: _s_TryBlockMapEntry * | _s_TryBlockMapEntry
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: _CONTEXT * | _CONTEXT
 * TYPE: void * | void
 * TYPE: _s_FuncInfo * | _s_FuncInfo
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
   *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 2003 Release */

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  TypeDescriptor *pTVar1;
  int iVar2;
  _s_TryBlockMapEntry *p_Var3;
  _s_CatchableType *unaff_EBX;
  int unaff_ESI;
  _s_TryBlockMapEntry *unaff_EDI;
  EHRegistrationNode *extraout_var;
  EHRegistrationNode *pEVar4;
  EHRegistrationNode *extraout_var_00;
  EHRegistrationNode *pEVar5;
  
  if ((*(int *)param_1 != -0x7ffffffd) &&
     (((_DAT_10014984 == 0 ||
       (iVar2 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
       iVar2 == 0)) &&
      (p_Var3 = _GetRangeOfTrysToCheck
                          (param_5,param_7,param_6,(uint *)&stack0xfffffff8,(uint *)&stack0xfffffff4
                          ), pEVar4 = extraout_var, pEVar5 = extraout_var_00,
      extraout_var_00 < extraout_var)))) {
    do {
      if (((p_Var3->tryLow <= param_6) && (param_6 <= p_Var3->tryHigh)) &&
         ((pTVar1 = p_Var3->pHandlerArray[p_Var3->nCatches + -1].pType,
          pTVar1 == (TypeDescriptor *)0x0 || (*(char *)&pTVar1[1].pVFTable == '\0')))) {
        CatchIt(param_1,(EHRegistrationNode *)param_3,param_4,param_5,(_s_FuncInfo *)param_7,
                (_s_HandlerType *)param_8,unaff_EBX,unaff_EDI,unaff_ESI,pEVar4,(uchar)pEVar5);
      }
      pEVar5 = pEVar5 + 1;
      p_Var3 = p_Var3 + 1;
    } while (pEVar5 < pEVar4);
  }
  return;
}

