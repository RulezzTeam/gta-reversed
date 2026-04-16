/*
 * Decompiled function
 * Entry address: 0x145ca5c
 * Signature: undefined FUN_0145ca5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145ca1c @ 0x145ca1c | (global)
 * CALLEE: FUN_01467b3c @ 0x1467b3c | (global)
 * CALLEE: FUN_0145d0ac @ 0x145d0ac | (global)
 * CALLEE: FUN_0145cbcc @ 0x145cbcc | (global)
 * CALLEE: FUN_0145d07c @ 0x145d07c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0145ca5c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  iVar1 = FUN_0145ca1c();
  if (iVar1 == 0) {
    uStack_18 = 0;
  }
  else {
    uVar2 = FUN_01467b3c(auStack_c);
    uStack_18 = FUN_0145d0ac(uVar2);
  }
  uStack_8 = uStack_18;
  FUN_0145cbcc(param_2,1,param_3);
  uVar2 = param_1;
  uVar3 = uStack_8;
  FUN_01467b3c(auStack_10);
  FUN_0145d07c(uVar2,uVar3);
  return param_1;
}

