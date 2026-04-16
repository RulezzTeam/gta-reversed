/*
 * Decompiled function
 * Entry address: 0x14b3b34
 * Signature: void BuildCatchObject(EHExceptionRecord * param_1, void * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _ValidateRead @ 0x14b5591 | (global)
 * CALLEE: FID_conflict:_ValidateRead @ 0x14b55ad | (global)
 * CALLEE: AdjustPointer @ 0x14b396b | (global)
 * CALLEE: FUN_014b0fec @ 0x14b0fec | (global)
 * CALLEE: _ValidateExecute @ 0x14b55c9 | (global)
 * CALLEE: FID_conflict:_CallMemberFunction1 @ 0x14b09a3 | (global)
 * CALLEE: _inconsistency @ 0x14b4094 | (global)
 * TYPE: PMD * | PMD
 * TYPE: byte * | byte
 * TYPE: EHExceptionRecord * | EHExceptionRecord
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: _s_HandlerType * | _s_HandlerType
 * TYPE: _s_CatchableType * | _s_CatchableType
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
  byte *in_ECX;
  int *in_EDX;
  PMD *unaff_ESI;
  PMD *unaff_EDI;
  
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
        iVar1 = _ValidateRead(pvVar2,1);
        if ((iVar1 != 0) && (iVar1 = FID_conflict__ValidateRead(in_EDX,1), iVar1 != 0)) {
          pvVar2 = AdjustPointer(*(void **)(in_ECX + 0x14),unaff_EDI);
          FUN_014b0fec(in_EDX,pvVar2);
          return;
        }
      }
      else {
        iVar1 = _ValidateRead(pvVar2,1);
        if (((iVar1 != 0) && (iVar1 = FID_conflict__ValidateRead(in_EDX,1), iVar1 != 0)) &&
           (iVar1 = _ValidateExecute(*(_func_int **)(in_ECX + 0x18)), iVar1 != 0)) {
          if ((*in_ECX & 4) != 0) {
            pvVar2 = AdjustPointer((void *)0x1,unaff_EDI);
            FID_conflict__CallMemberFunction1(in_EDX,*(undefined4 *)(in_ECX + 0x18),pvVar2);
            return;
          }
          pvVar2 = AdjustPointer(unaff_EDI,unaff_ESI);
          FID_conflict__CallMemberFunction1(in_EDX,*(undefined4 *)(in_ECX + 0x18),pvVar2);
          return;
        }
      }
    }
    else {
      iVar1 = _ValidateRead(pvVar2,1);
      if ((iVar1 != 0) && (iVar1 = FID_conflict__ValidateRead(in_EDX,1), iVar1 != 0)) {
        FUN_014b0fec(in_EDX,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(in_ECX + 0x14));
        if (*(int *)(in_ECX + 0x14) != 4) {
          return;
        }
        if (*in_EDX == 0) {
          return;
        }
        goto LAB_014b3bad;
      }
    }
  }
  else {
    iVar1 = _ValidateRead(pvVar2,1);
    if ((iVar1 != 0) && (iVar1 = FID_conflict__ValidateRead(in_EDX,1), iVar1 != 0)) {
      *in_EDX = *(int *)(param_1 + 0x18);
LAB_014b3bad:
      pvVar2 = AdjustPointer(unaff_EDI,unaff_ESI);
      *in_EDX = (int)pvVar2;
      return;
    }
  }
  _inconsistency();
  return;
}

