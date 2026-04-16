/*
 * Decompiled function
 * Entry address: 0x148e851
 * Signature: void * _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __CallSettingFrame@12 @ 0x149061c | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: undefined4 | undefined4
 * TYPE: _s_FuncInfo * | _s_FuncInfo
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Library: Visual Studio 2003 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  void *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  _s_FuncInfo *p_Stack_10;
  EHRegistrationNode *pEStack_c;
  int iStack_8;
  
  uStack_14 = _DAT_100141a4;
  p_Stack_10 = param_2;
  iStack_8 = param_4 + 1;
  uStack_18 = 0x1000ac8c;
  pEStack_c = param_1;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = pvStack_1c;
  return pvVar1;
}

