/*
 * Decompiled function
 * Entry address: 0x115f392
 * Signature: undefined ___DestructExceptionObject(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:_CallMemberFunction1 @ 0x115b95f | (global)
 * TYPE: int | int
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___DestructExceptionObject
   
   Library: Visual Studio 2003 Release */

void ___DestructExceptionObject(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 4), iVar1 != 0)) {
    FID_conflict__CallMemberFunction1(*(undefined4 *)(param_1 + 0x18),iVar1);
  }
  return;
}

