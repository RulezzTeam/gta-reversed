/*
 * Decompiled function
 * Entry address: 0x148bacc
 * Signature: undefined FUN_0148bacc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100110a8, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001104c, 4) | (global)
 * CALLEE: ? @ (ram, 0x100110a4, 4) | (global)
 * CALLEE: ? @ (ram, 0x100110a0, 4) | (global)
 * CALLEE: _memset @ 0x148e8ac | (global)
 * CALLEE: _strcmp @ 0x148ee5c | (global)
 * CALLEE: ? @ (ram, 0x1001109c, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0148bacc(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_20;
  char acStack_1c [8];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_9;
  int iStack_8;
  
  uStack_9 = 0;
  iStack_8 = (*_DAT_100110a8)(param_1,0x80000000,1,0,3,0,0);
  uStack_10 = (*_DAT_1001104c)();
  if (iStack_8 != -1) {
    uStack_14 = 0;
    uStack_20 = 0;
    (*_DAT_100110a4)(iStack_8,0xfffffffc,0,2);
    (*_DAT_100110a0)(iStack_8,&uStack_14,4,&uStack_20,0);
    (*_DAT_100110a4)(iStack_8,uStack_14,0,0);
    _memset(acStack_1c,0,5);
    (*_DAT_100110a0)(iStack_8,acStack_1c,4,&uStack_20,0);
    iVar1 = _strcmp(acStack_1c,(char *)0x100117c4);
    if (iVar1 != 0) {
      (*_DAT_100110a4)(iStack_8,0xfffffff8,0,1);
      (*_DAT_100110a0)(iStack_8,&uStack_14,4,&uStack_20,0);
      (*_DAT_100110a4)(iStack_8,uStack_14,0,0);
      _memset(acStack_1c,0,5);
      (*_DAT_100110a0)(iStack_8,acStack_1c,4,&uStack_20,0);
    }
    iVar1 = _strcmp(acStack_1c,(char *)0x100117cc);
    if (iVar1 == 0) {
      uStack_9 = 1;
    }
    (*_DAT_1001109c)(iStack_8);
  }
  return uStack_9;
}

