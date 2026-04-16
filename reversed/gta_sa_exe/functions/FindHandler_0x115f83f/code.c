/*
 * Decompiled function
 * Entry address: 0x115f83f
 * Signature: void FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _inconsistency @ 0x115fb00 | (global)
 * CALLEE: _ValidateRead @ 0x1163253 | (global)
 * CALLEE: _GetRangeOfTrysToCheck @ 0x115bba0 | (global)
 * CALLEE: TypeMatch @ 0x115f26d | (global)
 * CALLEE: CatchIt @ 0x115f71c | (global)
 * CALLEE: ___DestructExceptionObject @ 0x115f392 | (global)
 * CALLEE: FindHandlerForForeignException @ 0x115f783 | (global)
 * CALLEE: terminate @ 0x115fad3 | (global)
 * TYPE: int * | int
 * TYPE: undefined1 | undefined1
 * TYPE: _s_TryBlockMapEntry * | _s_TryBlockMapEntry
 * TYPE: uint | uint
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 * TYPE: _CONTEXT * | _CONTEXT
 * TYPE: void * | void
 * TYPE: _s_FuncInfo * | _s_FuncInfo
 * TYPE: uchar | uchar
 * TYPE: _s_CatchableType * | _s_CatchableType
 */

/* Library Function - Single Match
    void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 2003 Release */

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  int iVar1;
  int iVar2;
  EHExceptionRecord *pEVar3;
  int iVar4;
  _s_TryBlockMapEntry *p_Var5;
  int iVar6;
  int unaff_EBX;
  _s_TryBlockMapEntry *unaff_ESI;
  _s_CatchableType *unaff_EDI;
  EHRegistrationNode *pEVar7;
  uint in_stack_ffffffdc;
  int *piStack_14;
  uint uStack_10;
  _s_TryBlockMapEntry *p_Stack_c;
  undefined1 uStack_5;
  
  iVar1 = *(int *)(param_2 + 8);
  uStack_5 = 0;
  if ((iVar1 < -1) || (param_5->maxState <= iVar1)) {
    _inconsistency();
  }
  pEVar3 = DAT_01422880;
  if (*(int *)param_1 == -0x1f928c9d) {
    if ((*(int *)(param_1 + 0x10) == 3) &&
       (((*(int *)(param_1 + 0x14) == 0x19930520 || (*(int *)(param_1 + 0x14) == 0x19930521)) &&
        (*(int *)(param_1 + 0x1c) == 0)))) {
      if (DAT_01422880 == (EHExceptionRecord *)0x0) {
        return;
      }
      param_1 = DAT_01422880;
      param_3 = DAT_01422884;
      uStack_5 = 1;
      iVar4 = _ValidateRead(DAT_01422880,1);
      if (iVar4 == 0) {
        _inconsistency();
      }
      if (*(int *)pEVar3 != -0x1f928c9d) goto LAB_0115fa06;
      if (((*(int *)(pEVar3 + 0x10) == 3) &&
          ((*(int *)(pEVar3 + 0x14) == 0x19930520 || (*(int *)(pEVar3 + 0x14) == 0x19930521)))) &&
         (*(int *)(pEVar3 + 0x1c) == 0)) {
        _inconsistency();
      }
    }
    if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
       ((*(int *)(param_1 + 0x14) == 0x19930520 || (*(int *)(param_1 + 0x14) == 0x19930521)))) {
      p_Var5 = _GetRangeOfTrysToCheck(param_5,param_7,iVar1,&uStack_10,(uint *)&stack0xffffffdc);
      p_Stack_c = p_Var5;
      if (uStack_10 < in_stack_ffffffdc) {
        do {
          if ((p_Var5->tryLow <= iVar1) && (iVar1 <= p_Var5->tryHigh)) {
            p_Stack_c = p_Var5;
            for (iVar4 = p_Var5->nCatches; 0 < iVar4; iVar4 = iVar4 + -1) {
              piStack_14 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
              for (iVar2 = *piStack_14; 0 < iVar2; iVar2 = iVar2 + -1) {
                piStack_14 = piStack_14 + 1;
                pEVar7 = (EHRegistrationNode *)*piStack_14;
                iVar6 = TypeMatch(*(_s_HandlerType **)(param_1 + 0x1c),unaff_EDI,
                                  (_s_ThrowInfo *)unaff_ESI);
                p_Var5 = p_Stack_c;
                if (iVar6 != 0) {
                  CatchIt(param_1,(EHRegistrationNode *)param_3,param_4,param_5,
                          (_s_FuncInfo *)param_7,(_s_HandlerType *)param_8,unaff_EDI,unaff_ESI,
                          unaff_EBX,pEVar7,(uchar)in_stack_ffffffdc);
                  goto LAB_0115f9d9;
                }
              }
            }
          }
LAB_0115f9d9:
          uStack_10 = uStack_10 + 1;
          p_Var5 = p_Var5 + 1;
          p_Stack_c = p_Var5;
        } while (uStack_10 < in_stack_ffffffdc);
      }
      if (param_6 == '\0') {
        return;
      }
      ___DestructExceptionObject(param_1,1);
      return;
    }
  }
LAB_0115fa06:
  if (param_6 == '\0') {
    FindHandlerForForeignException(param_1,param_2,param_3,param_4,param_5,iVar1,param_7,param_8);
    return;
  }
  terminate();
  return;
}

