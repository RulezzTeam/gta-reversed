/*
 * Decompiled function
 * Entry address: 0x145993c
 * Signature: undefined FUN_0145993c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x7530588d, 4) | (global)
 * CALLEE: FUN_0145984c @ 0x145984c | (global)
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: FUN_01467dac @ 0x1467dac | (global)
 * CALLEE: FUN_0145974c @ 0x145974c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_0145993c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_104 [3];
  undefined1 uStack_101;
  
  (*(code *)0x7530588d)(auStack_104,0x100);
  iVar1 = FUN_0145984c();
  if (iVar1 == 0) {
    uStack_101 = 0;
    uVar2 = FUN_0145c14c(0x41db34);
    FUN_01467dac(auStack_104,uVar2);
  }
  else {
    uVar2 = FUN_0145c14c(0x41db24);
    FUN_01467dac(auStack_104,uVar2);
  }
  FUN_0145974c(param_1,auStack_104);
  return;
}

