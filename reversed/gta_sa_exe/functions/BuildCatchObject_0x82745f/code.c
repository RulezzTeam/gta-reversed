/*
 * Decompiled function
 * Entry address: 0x82745f
 * Signature: void BuildCatchObject(EHExceptionRecord * param_1, void * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _ValidateWrite @ 0x832e97 | (global)
 * CALLEE: _ValidateWrite @ 0x832eb3 | (global)
 * CALLEE: FUN_008270d3 @ 0x8270d3 | (global)
 * CALLEE: _memmove @ 0x822a20 | (global)
 * CALLEE: _ValidateExecute @ 0x832ecf | (global)
 * CALLEE: FID_conflict:_CallMemberFunction1 @ 0x821547 | (global)
 * CALLEE: FID_conflict:_CallMemberFunction1 @ 0x821540 | (global)
 * CALLEE: _inconsistency @ 0x827adf | (global)
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: void * | void
 * TYPE: _s_HandlerType * | _s_HandlerType
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: _s_CatchableType * | _s_CatchableType
 * TYPE: int * | int
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __cdecl BuildCatchObject(struct EHExceptionRecord *,void *,struct _s_HandlerType const
   *,struct _s_CatchableType const *)
   
   Library: Visual Studio 2003 Release */

void __cdecl
BuildCatchObject(EHExceptionRecord *param_1,void *param_2,_s_HandlerType *param_3,
                _s_CatchableType *param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  byte *in_ECX;
  int *in_EDX;
  size_t _Size;
  
  if (*(int *)((int)param_2 + 4) == 0) {
    return;
  }
  if (*(char *)(*(int *)((int)param_2 + 4) + 8) == '\0') {
    return;
  }
  if ((*(int *)((int)param_2 + 8) == 0) && ((*(byte *)((int)param_2 + 3) & 0x80) == 0)) {
    return;
  }
  if (-1 < (int)*(uint *)param_2) {
    in_EDX = (int *)(*(int *)((int)param_2 + 8) + 0xc + (int)in_EDX);
  }
  pvVar2 = *(void **)(param_1 + 0x18);
  if ((*(uint *)param_2 & 8) == 0) {
    if ((*in_ECX & 1) == 0) {
      if (*(int *)(in_ECX + 0x18) == 0) {
        iVar1 = _ValidateWrite(pvVar2,1);
        if ((iVar1 != 0) && (iVar1 = _ValidateWrite(in_EDX,1), iVar1 != 0)) {
          _Size = *(size_t *)(in_ECX + 0x14);
          pvVar2 = (void *)FUN_008270d3();
          _memmove(in_EDX,pvVar2,_Size);
          return;
        }
      }
      else {
        iVar1 = _ValidateWrite(pvVar2,1);
        if (((iVar1 != 0) && (iVar1 = _ValidateWrite(in_EDX,1), iVar1 != 0)) &&
           (iVar1 = _ValidateExecute(*(_func_int **)(in_ECX + 0x18)), iVar1 != 0)) {
          if ((*in_ECX & 4) != 0) {
            uVar3 = FUN_008270d3(1);
            FID_conflict__CallMemberFunction1(in_EDX,*(undefined4 *)(in_ECX + 0x18),uVar3);
            return;
          }
          uVar3 = FUN_008270d3();
          FID_conflict__CallMemberFunction1(in_EDX,*(undefined4 *)(in_ECX + 0x18),uVar3);
          return;
        }
      }
    }
    else {
      iVar1 = _ValidateWrite(pvVar2,1);
      if ((iVar1 != 0) && (iVar1 = _ValidateWrite(in_EDX,1), iVar1 != 0)) {
        _memmove(in_EDX,*(void **)(param_1 + 0x18),*(size_t *)(in_ECX + 0x14));
        if (*(int *)(in_ECX + 0x14) != 4) {
          return;
        }
        if (*in_EDX == 0) {
          return;
        }
        goto LAB_008274d8;
      }
    }
  }
  else {
    iVar1 = _ValidateWrite(pvVar2,1);
    if ((iVar1 != 0) && (iVar1 = _ValidateWrite(in_EDX,1), iVar1 != 0)) {
      *in_EDX = *(int *)(param_1 + 0x18);
LAB_008274d8:
      iVar1 = FUN_008270d3();
      *in_EDX = iVar1;
      return;
    }
  }
  _inconsistency();
  return;
}

