/*
 * Decompiled function
 * Entry address: 0x1140fe0
 * Signature: undefined FUN_01140fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01137cd0 @ 0x1137cd0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_01097bc0 @ 0x1097bc0 | (global)
 * CALLEE: FUN_011411b0 @ 0x11411b0 | (global)
 * CALLEE: iterator::operator+ @ 0x1097730 | iterator
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01140fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  iVar1 = FUN_01137cd0();
  if (iVar1 == 0) {
    uStack_18 = 0;
  }
  else {
    uVar2 = FUN_011696c0(auStack_c);
    uStack_18 = FUN_01097bc0(uVar2);
  }
  uStack_8 = uStack_18;
  FUN_011411b0(param_2,1,param_3);
  uVar2 = param_1;
  uVar3 = uStack_8;
  FUN_011696c0(auStack_10);
  iterator__operator_(uVar2,uVar3);
  return param_1;
}

