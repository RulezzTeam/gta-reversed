/*
 * Decompiled function
 * Entry address: 0x8275db
 * Signature: undefined FUN_008275db(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getptd @ 0x827b3d | (global)
 * CALLEE: TypeMatch @ 0x826f2d | (global)
 * CALLEE: BuildCatchObject @ 0x82745f | (global)
 * TYPE: int | int
 * TYPE: typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata
 * TYPE: uint | uint
 * TYPE: _s_HandlerType * | _s_HandlerType
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: _s_ThrowInfo * | _s_ThrowInfo
 */

undefined4 FUN_008275db(int *param_1,int param_2,uint param_3,int param_4)

{
  _ptiddata p_Var1;
  int iVar2;
  _s_ThrowInfo *unaff_EBX;
  EHExceptionRecord *pEVar3;
  _s_HandlerType *unaff_ESI;
  uint uStack_18;
  int iStack_14;
  int iStack_8;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  pEVar3 = (EHExceptionRecord *)*param_1;
  if ((param_2 == 0) || (*(char *)(param_2 + 8) == '\0')) {
    if (((*(int *)pEVar3 != -0x1f928c9d) ||
        (((*(int *)(pEVar3 + 0x10) != 3 || (*(int *)(pEVar3 + 0x14) != 0x19930520)) ||
         (*(int *)(pEVar3 + 0x1c) != 0)))) ||
       (p_Var1 = __getptd(), p_Var1->_terminate != (void *)0x0)) {
      p_Var1 = __getptd();
      p_Var1->_translator = (void *)((int)p_Var1->_translator + 1);
      return 1;
    }
  }
  else if (((*(int *)pEVar3 == -0x1f928c9d) && (*(int *)(pEVar3 + 0x10) == 3)) &&
          (*(int *)(pEVar3 + 0x14) == 0x19930520)) {
    if (*(int *)(pEVar3 + 0x1c) == 0) {
      p_Var1 = __getptd();
      if (p_Var1->_terminate == (void *)0x0) {
        return 0;
      }
      p_Var1 = __getptd();
      pEVar3 = p_Var1->_terminate;
    }
    uStack_18 = param_3 | 0x80000000;
    iStack_14 = param_2;
    for (iStack_8 = **(int **)(*(int *)(pEVar3 + 0x1c) + 0xc); 0 < iStack_8;
        iStack_8 = iStack_8 + -1) {
      iVar2 = TypeMatch(*(_s_HandlerType **)(pEVar3 + 0x1c),(_s_CatchableType *)unaff_ESI,unaff_EBX)
      ;
      if (iVar2 != 0) {
        p_Var1 = __getptd();
        p_Var1->_translator = (void *)((int)p_Var1->_translator + 1);
        if (param_4 == 0) {
          return 1;
        }
        BuildCatchObject(pEVar3,&uStack_18,unaff_ESI,(_s_CatchableType *)unaff_EBX);
        return 1;
      }
    }
  }
  return 0;
}

