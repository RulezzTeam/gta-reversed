/*
 * Decompiled function
 * Entry address: 0x14aa6dc
 * Signature: undefined FUN_014aa6dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014aa4ac @ 0x14aa4ac | (global)
 * CALLEE: FUN_014aa46c @ 0x14aa46c | (global)
 * CALLEE: FUN_014ab2ac @ 0x14ab2ac | (global)
 * CALLEE: FUN_014aa92c @ 0x14aa92c | (global)
 * CALLEE: iterator::operator+ @ 0x14aa88c | iterator
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_014aa6dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  iVar1 = FUN_014aa4ac();
  if (iVar1 == 0) {
    uStack_18 = 0;
  }
  else {
    uVar2 = FUN_014aa46c(auStack_c);
    uStack_18 = FUN_014ab2ac(uVar2);
  }
  uStack_8 = uStack_18;
  FUN_014aa92c(param_2,1,param_3);
  uVar2 = param_1;
  uVar3 = uStack_8;
  FUN_014aa46c(auStack_10);
  iterator__operator_(uVar2,uVar3);
  return param_1;
}

