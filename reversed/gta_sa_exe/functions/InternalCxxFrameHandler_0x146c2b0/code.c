/*
 * Decompiled function
 * Entry address: 0x146c2b0
 * Signature: undefined ___InternalCxxFrameHandler(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _inconsistency @ 0x146c37f | (global)
 * CALLEE: ___FrameUnwindToState @ 0x146bb54 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FindHandler @ 0x146c0be | (global)
 * TYPE: _CONTEXT * | _CONTEXT
 * TYPE: EHRegistrationNode * | EHRegistrationNode
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: undefined4 | undefined4
 * TYPE: uchar | uchar
 * TYPE: int | int
 * TYPE: _s_FuncInfo * | _s_FuncInfo
 * TYPE: void * | void
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 2003 Release */

undefined4
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,uchar param_8)

{
  undefined4 uVar1;
  
  if ((param_5->magicNumber_and_bbtFlags & 0x1fffffff) != 0x19930520) {
    _inconsistency();
  }
  if (((byte)param_1[4] & 0x66) == 0) {
    if (param_5->nTryBlocks != 0) {
      if (((*(int *)param_1 == -0x1f928c9d) && (0x19930520 < *(uint *)(param_1 + 0x14))) &&
         (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)) {
        uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                          (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return uVar1;
      }
      FindHandler(param_1,param_2,param_3,param_4,param_5,param_8,param_6,param_7);
    }
  }
  else if ((param_5->maxState != 0) && (param_6 == 0)) {
    ___FrameUnwindToState(param_2,param_4,param_5,0xffffffff);
  }
  return 1;
}

