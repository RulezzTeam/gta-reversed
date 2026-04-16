/*
 * Decompiled function
 * Entry address: 0x148ff39
 * Signature: void * CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _CreateFrameInfo @ 0x148e7e4 | (global)
 * CALLEE: _CallCatchBlock2 @ 0x148e851 | (global)
 * CALLEE: FUN_0149007d @ 0x149007d | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: undefined4 | undefined4
 * TYPE: FrameInfo * | FrameInfo
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 * TYPE: _CONTEXT * | _CONTEXT
 * TYPE: _s_FuncInfo * | _s_FuncInfo
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
   
   Library: Visual Studio 2003 Release */

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  void *in_ECX;
  FrameInfo aFStack_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  FrameInfo *pFStack_40;
  undefined4 uStack_3c;
  void *pvStack_24;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x10011a88;
  uStack_c = 0x148ff45;
  uStack_4c = 0;
  uStack_3c = *(undefined4 *)(param_2 + -4);
  pFStack_40 = _CreateFrameInfo(aFStack_54,*(void **)(param_1 + 0x18));
  uStack_44 = _DAT_10014a2c;
  uStack_48 = _DAT_10014a30;
  _DAT_10014a2c = param_1;
  _DAT_10014a30 = param_3;
  uStack_8 = 1;
  pvStack_24 = _CallCatchBlock2(param_2,param_4,in_ECX,(int)param_5,param_6);
  uStack_8 = 0xffffffff;
  FUN_0149007d();
  return pvStack_24;
}

