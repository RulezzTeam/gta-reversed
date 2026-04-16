/*
 * Decompiled function
 * Entry address: 0x147221c
 * Signature: undefined FUN_0147221c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01467abc @ 0x1467abc | (global)
 * CALLEE: FUN_01467b3c @ 0x1467b3c | (global)
 * CALLEE: FUN_0147279c @ 0x147279c | (global)
 * CALLEE: FUN_014723ec @ 0x14723ec | (global)
 * CALLEE: iterator::operator+ @ 0x145fedc | iterator
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0147221c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  iVar1 = FUN_01467abc();
  if (iVar1 == 0) {
    uStack_18 = 0;
  }
  else {
    uVar2 = FUN_01467b3c(auStack_c);
    uStack_18 = FUN_0147279c(uVar2);
  }
  uStack_8 = uStack_18;
  FUN_014723ec(param_2,1,param_3);
  uVar2 = param_1;
  uVar3 = uStack_8;
  FUN_01467b3c(auStack_10);
  iterator__operator_(uVar2,uVar3);
  return param_1;
}

