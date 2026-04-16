/*
 * Decompiled function
 * Entry address: 0x6750a0
 * Signature: undefined FUN_006750a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_004075a5 @ 0x594970 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_006750a0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *unaff_EBP;
  int unaff_ESI;
  undefined4 uVar6;
  int *in_stack_ffffffe0;
  
  if ((*(int *)(param_1 + 0x598) < 7) || (0x10 < *(int *)(param_1 + 0x598))) {
    param_1 = 0x5a;
  }
  else {
    param_1 = 0;
  }
  piVar1 = (int *)(in_ECX + 0x14);
  *piVar1 = 0;
  _rand();
  iVar4 = FUN_00821b40();
  if (param_1 <= iVar4) goto LAB_00675160;
  iVar5 = _rand();
  iVar2 = in_ECX + 0x10;
  in_stack_ffffffe0 = piVar1;
  if (iVar5 < 0x3fff) {
    cVar3 = thunk_FUN_004075a5(3,piVar1,iVar2);
    if (cVar3 == '\0') {
      uVar6 = 4;
LAB_00675147:
      thunk_FUN_004075a5(uVar6,piVar1,iVar2);
    }
  }
  else {
    cVar3 = thunk_FUN_004075a5(4,piVar1,iVar2);
    if (cVar3 == '\0') {
      uVar6 = 3;
      goto LAB_00675147;
    }
  }
  *unaff_EBP = -1;
  param_2 = unaff_EBP;
LAB_00675160:
  if (*piVar1 == 0) {
    if (iVar4 < (int)in_stack_ffffffe0 + unaff_ESI) {
      thunk_FUN_004075a5(1,piVar1,in_ECX + 0x10);
      *param_2 = -1;
    }
    if (*piVar1 == 0) {
      if (iVar4 < (int)in_stack_ffffffe0 + unaff_ESI) {
        thunk_FUN_004075a5(5,piVar1,in_ECX + 0x10);
        _rand();
        iVar4 = FUN_00821b40();
        *param_2 = 5000 - iVar4;
      }
      if (*piVar1 == 0) {
        thunk_FUN_004075a5(1,piVar1,in_ECX + 0x10);
        *param_2 = -1;
        if (*piVar1 == 0) {
          thunk_FUN_004075a5(2,piVar1,in_ECX + 0x10);
          *param_2 = -1;
        }
      }
    }
  }
  return;
}

