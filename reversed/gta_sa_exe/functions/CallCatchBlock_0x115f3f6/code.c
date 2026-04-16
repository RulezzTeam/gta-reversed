/*
 * Decompiled function
 * Entry address: 0x115f3f6
 * Signature: void * CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _CreateFrameInfo @ 0x115bc1a | (global)
 * CALLEE: _CallCatchBlock2 @ 0x115bc87 | (global)
 * CALLEE: FUN_0115f53a @ 0x115f53a | (global)
 * TYPE: FrameInfo * | FrameInfo
 * TYPE: undefined4 | undefined4
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: undefined * | undefined
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 * TYPE: _CONTEXT * | _CONTEXT
 * TYPE: void * | void
 * TYPE: _s_FuncInfo * | _s_FuncInfo
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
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
  undefined *puStack_8;
  
  puStack_8 = &DAT_01545b68;
  uStack_c = 0x115f402;
  uStack_4c = 0;
  uStack_3c = *(undefined4 *)(param_2 + -4);
  pFStack_40 = _CreateFrameInfo(aFStack_54,*(void **)(param_1 + 0x18));
  uStack_44 = DAT_01422880;
  uStack_48 = DAT_01422884;
  DAT_01422880 = param_1;
  DAT_01422884 = param_3;
  puStack_8 = (undefined *)0x1;
  pvStack_24 = _CallCatchBlock2(param_2,param_4,in_ECX,(int)param_5,param_6);
  puStack_8 = (undefined *)0xffffffff;
  FUN_0115f53a();
  return pvStack_24;
}

