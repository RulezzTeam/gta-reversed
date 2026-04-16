/*
 * Decompiled function
 * Entry address: 0x108a860
 * Signature: undefined FUN_0108a860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108a710 @ 0x108a710 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_012a4580 @ 0x12a4580 | (global)
 * CALLEE: FUN_0108a960 @ 0x108a960 | (global)
 * CALLEE: iterator::operator+ @ 0x12a8fa0 | iterator
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0108a860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  iVar1 = FUN_0108a710();
  if (iVar1 == 0) {
    uStack_18 = 0;
  }
  else {
    uVar2 = FUN_011696c0(auStack_c);
    uStack_18 = FUN_012a4580(uVar2);
  }
  uStack_8 = uStack_18;
  FUN_0108a960(param_2,1,param_3);
  uVar2 = param_1;
  uVar3 = uStack_8;
  FUN_011696c0(auStack_10);
  iterator__operator_(uVar2,uVar3);
  return param_1;
}

