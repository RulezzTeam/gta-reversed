/*
 * Decompiled function
 * Entry address: 0x82780e
 * Signature: undefined FUN_0082780e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _inconsistency @ 0x827adf | (global)
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: _ValidateWrite @ 0x832e97 | (global)
 * CALLEE: _GetRangeOfTrysToCheck @ 0x821685 | (global)
 * CALLEE: TypeMatch @ 0x826f2d | (global)
 * CALLEE: CatchIt @ 0x8276e7 | (global)
 * CALLEE: ___DestructExceptionObject @ 0x82708e | (global)
 * CALLEE: FUN_0082774e @ 0x82774e | (global)
 * CALLEE: terminate @ 0x827a92 | (global)
 * TYPE: _s_TryBlockMapEntry * | _s_TryBlockMapEntry
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: _CONTEXT * | _CONTEXT
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 * TYPE: _s_HandlerType * | _s_HandlerType
 * TYPE: _s_FuncInfo * | _s_FuncInfo
 * TYPE: char | char
 * TYPE: _s_CatchableType * | _s_CatchableType
 * TYPE: uchar | uchar
 * TYPE: _s_ThrowInfo * | _s_ThrowInfo
 */

void FUN_0082780e(EHExceptionRecord *param_1,int param_2,EHRegistrationNode *param_3,
                 _CONTEXT *param_4,_s_FuncInfo *param_5,char param_6,_s_FuncInfo *param_7,
                 _s_HandlerType *param_8)

{
  _ptiddata p_Var1;
  int iVar2;
  _s_TryBlockMapEntry *p_Var3;
  EHRegistrationNode *unaff_EBX;
  _s_ThrowInfo *unaff_ESI;
  _s_TryBlockMapEntry *unaff_EDI;
  uchar uVar4;
  uint uStack_24;
  _s_CatchableType *p_Stack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  uint uStack_c;
  _s_TryBlockMapEntry *p_Stack_8;
  
  iStack_1c = *(int *)(param_2 + 8);
  p_Stack_20 = (_s_CatchableType *)((uint)p_Stack_20 & 0xffffff00);
  if ((iStack_1c < -1) || (param_5->maxState <= iStack_1c)) {
    _inconsistency();
  }
  if (*(int *)param_1 == -0x1f928c9d) {
    if (((*(int *)(param_1 + 0x10) == 3) && (*(int *)(param_1 + 0x14) == 0x19930520)) &&
       (*(int *)(param_1 + 0x1c) == 0)) {
      p_Var1 = __getptd();
      if (p_Var1->_terminate == (void *)0x0) {
        return;
      }
      p_Var1 = __getptd();
      param_1 = p_Var1->_terminate;
      p_Var1 = __getptd();
      param_3 = p_Var1->_unexpected;
      p_Stack_20 = (_s_CatchableType *)CONCAT31(p_Stack_20._1_3_,1);
      iVar2 = _ValidateWrite(param_1,1);
      if (iVar2 == 0) {
        _inconsistency();
      }
      if (*(int *)param_1 != -0x1f928c9d) goto LAB_008279c5;
      if (((*(int *)(param_1 + 0x10) == 3) && (*(int *)(param_1 + 0x14) == 0x19930520)) &&
         (*(int *)(param_1 + 0x1c) == 0)) {
        _inconsistency();
      }
    }
    iVar2 = iStack_1c;
    if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
       (*(int *)(param_1 + 0x14) == 0x19930520)) {
      p_Var3 = _GetRangeOfTrysToCheck(param_5,(int)param_7,iStack_1c,&uStack_c,&uStack_24);
      p_Stack_8 = p_Var3;
      if (uStack_c < uStack_24) {
        do {
          if ((p_Var3->tryLow <= iVar2) && (iVar2 <= p_Var3->tryHigh)) {
            p_Stack_8 = p_Var3;
            for (iStack_18 = p_Var3->nCatches; 0 < iStack_18; iStack_18 = iStack_18 + -1) {
              piStack_10 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
              for (iStack_14 = *piStack_10; piStack_10 = piStack_10 + 1, 0 < iStack_14;
                  iStack_14 = iStack_14 + -1) {
                uVar4 = (uchar)*piStack_10;
                iVar2 = TypeMatch(*(_s_HandlerType **)(param_1 + 0x1c),(_s_CatchableType *)unaff_EDI
                                  ,unaff_ESI);
                p_Var3 = p_Stack_8;
                if (iVar2 != 0) {
                  CatchIt(param_1,param_3,param_4,param_5,param_7,param_8,p_Stack_20,unaff_EDI,
                          (int)unaff_ESI,unaff_EBX,uVar4);
                  goto LAB_00827998;
                }
              }
            }
          }
LAB_00827998:
          uStack_c = uStack_c + 1;
          p_Var3 = p_Var3 + 1;
          iVar2 = iStack_1c;
          p_Stack_8 = p_Var3;
        } while (uStack_c < uStack_24);
      }
      if (param_6 == '\0') {
        return;
      }
      ___DestructExceptionObject(param_1,1);
      return;
    }
  }
LAB_008279c5:
  if (param_6 == '\0') {
    FUN_0082774e(param_1,param_2,param_3,param_4,param_5,iStack_1c,param_7,param_8);
    return;
  }
  terminate();
  return;
}

