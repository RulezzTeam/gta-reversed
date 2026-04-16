/*
 * Decompiled function
 * Entry address: 0x148e5f3
 * Signature: int _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10014984, 4) | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: _s_FuncInfo * | _s_FuncInfo
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 2003 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  int iStack_38;
  EHExceptionRecord *pEStack_34;
  void *pvStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  _s_FuncInfo *p_Stack_20;
  EHRegistrationNode *pEStack_1c;
  int iStack_18;
  EHRegistrationNode *pEStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  puStack_c = &stack0xfffffffc;
  puStack_10 = &stack0xffffffc4;
  if (param_1 == (EHExceptionRecord *)0x123) {
    *(undefined4 *)param_2 = 0x1000ad60;
    iStack_38 = 1;
  }
  else {
    uStack_28 = 0x1000ad8c;
    uStack_24 = _DAT_100141a4;
    p_Stack_20 = param_5;
    pEStack_1c = param_2;
    iStack_18 = param_6;
    pEStack_14 = param_7;
    iStack_8 = 0;
    puStack_2c = ExceptionList;
    ExceptionList = &puStack_2c;
    pEStack_34 = param_1;
    pvStack_30 = param_3;
    (*_DAT_10014984)(*(undefined4 *)param_1,&pEStack_34);
    iStack_38 = 0;
    if (iStack_8 != 0) {
      *puStack_2c = *(undefined4 *)ExceptionList;
    }
    ExceptionList = puStack_2c;
  }
  return iStack_38;
}

