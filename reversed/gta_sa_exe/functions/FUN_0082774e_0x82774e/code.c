/*
 * Decompiled function
 * Entry address: 0x82774e
 * Signature: undefined FUN_0082774e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: FUN_008217e5 @ 0x8217e5 | (global)
 * CALLEE: _GetRangeOfTrysToCheck @ 0x821685 | (global)
 * CALLEE: CatchIt @ 0x8276e7 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 * TYPE: _s_FuncInfo * | _s_FuncInfo
 * TYPE: _CONTEXT * | _CONTEXT
 * TYPE: undefined4 | undefined4
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: _s_TryBlockMapEntry * | _s_TryBlockMapEntry
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 * TYPE: TypeDescriptor * | TypeDescriptor
 * TYPE: _s_HandlerType * | _s_HandlerType
 */

void FUN_0082774e(EHExceptionRecord *param_1,undefined4 param_2,EHRegistrationNode *param_3,
                 _CONTEXT *param_4,_s_FuncInfo *param_5,int param_6,_s_FuncInfo *param_7,
                 _s_HandlerType *param_8)

{
  TypeDescriptor *pTVar1;
  _ptiddata p_Var2;
  int iVar3;
  _s_TryBlockMapEntry *p_Var4;
  _s_TryBlockMapEntry *unaff_EBX;
  EHRegistrationNode *unaff_ESI;
  int unaff_EDI;
  uint extraout_var;
  uint uVar5;
  uint uStack_8;
  
  if ((*(int *)param_1 != -0x7ffffffd) &&
     (((p_Var2 = __getptd(), uVar5 = extraout_var, p_Var2->_NLG_dwCode == 0 ||
       (iVar3 = FUN_008217e5(param_1,param_2,param_3,param_4,param_5,param_7,param_8), iVar3 == 0))
      && (p_Var4 = _GetRangeOfTrysToCheck
                             (param_5,(int)param_7,param_6,&uStack_8,(uint *)&stack0xfffffff4),
         uStack_8 < uVar5)))) {
    do {
      if (((p_Var4->tryLow <= param_6) && (param_6 <= p_Var4->tryHigh)) &&
         ((pTVar1 = p_Var4->pHandlerArray[p_Var4->nCatches + -1].pType,
          pTVar1 == (TypeDescriptor *)0x0 || (*(char *)&pTVar1[1].pVFTable == '\0')))) {
        CatchIt(param_1,param_3,param_4,param_5,param_7,param_8,(_s_CatchableType *)0x1,unaff_EBX,
                unaff_EDI,unaff_ESI,(uchar)uVar5);
      }
      uStack_8 = uStack_8 + 1;
      p_Var4 = p_Var4 + 1;
    } while (uStack_8 < uVar5);
  }
  return;
}

