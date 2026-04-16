/*
 * Decompiled function
 * Entry address: 0x14a9dbc
 * Signature: undefined FUN_014a9dbc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x14b01ed | (global)
 * CALLEE: _memset @ 0x14b025c | (global)
 * CALLEE: FUN_014aa52c @ 0x14aa52c | (global)
 * CALLEE: FUN_014aa4ac @ 0x14aa4ac | (global)
 * TYPE: int | int
 */

int * FUN_014a9dbc(void)

{
  int iVar1;
  int *piStack_8;
  
  piStack_8 = operator_new(0x51c);
  if (piStack_8 == (int *)0x0) {
    piStack_8 = (int *)0x0;
  }
  else {
    _memset(piStack_8,0,0x51c);
    FUN_014aa52c(&piStack_8);
    iVar1 = FUN_014aa4ac();
    *piStack_8 = iVar1 + -1;
  }
  return piStack_8;
}

