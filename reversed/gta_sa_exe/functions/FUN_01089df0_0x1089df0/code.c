/*
 * Decompiled function
 * Entry address: 0x1089df0
 * Signature: undefined FUN_01089df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_0108a790 @ 0x108a790 | (global)
 * CALLEE: FUN_0108a710 @ 0x108a710 | (global)
 * TYPE: int | int
 */

int * FUN_01089df0(void)

{
  int iVar1;
  int *piStack_8;
  
  piStack_8 = operator_new(0x51c);
  if (piStack_8 == (int *)0x0) {
    piStack_8 = (int *)0x0;
  }
  else {
    _memset(piStack_8,0,0x51c);
    FUN_0108a790(&piStack_8);
    iVar1 = FUN_0108a710();
    *piStack_8 = iVar1 + -1;
  }
  return piStack_8;
}

