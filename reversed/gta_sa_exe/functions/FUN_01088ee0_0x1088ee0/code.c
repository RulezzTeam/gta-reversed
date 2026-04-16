/*
 * Decompiled function
 * Entry address: 0x1088ee0
 * Signature: undefined FUN_01088ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (ram, 0x155765a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

bool FUN_01088ee0(undefined4 param_1)

{
  bool bVar1;
  char acStack_10c [260];
  int iStack_8;
  
  _sprintf(acStack_10c,s______s_0153e70c,param_1);
  iStack_8 = (*DAT_0155765a)(acStack_10c,0,0,0,0,0,0);
  bVar1 = iStack_8 != -1;
  if (bVar1) {
    (*DAT_01557632)(iStack_8);
  }
  return !bVar1;
}

