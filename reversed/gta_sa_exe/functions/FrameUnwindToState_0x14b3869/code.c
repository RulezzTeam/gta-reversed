/*
 * Decompiled function
 * Entry address: 0x14b3869
 * Signature: undefined ___FrameUnwindToState(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _inconsistency @ 0x14b4094 | (global)
 * CALLEE: __CallSettingFrame@12 @ 0x14b40cc | (global)
 * CALLEE: FUN_014b3916 @ 0x14b3916 | (global)
 * TYPE: int * | int
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___FrameUnwindToState
   
   Library: Visual Studio 2003 Release */

void ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  DAT_0041c7c4 = DAT_0041c7c4 + 1;
  while (iVar3 != param_4) {
    if ((iVar3 < 0) || (*(int *)(param_3 + 4) <= iVar3)) {
      _inconsistency();
    }
    iVar1 = iVar3 * 8;
    piVar2 = (int *)(*(int *)(param_3 + 8) + iVar1);
    iVar3 = *piVar2;
    if (piVar2[1] != 0) {
      *(int *)(param_1 + 8) = iVar3;
      __CallSettingFrame_12(*(undefined4 *)(*(int *)(param_3 + 8) + 4 + iVar1),param_1,0x103);
    }
  }
  FUN_014b3916();
  if (iVar3 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar3;
  return;
}

