/*
 * Decompiled function
 * Entry address: 0x1094d40
 * Signature: undefined FUN_01094d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010948f0 @ 0x10948f0 | (global)
 * CALLEE: FUN_01094db0 @ 0x1094db0 | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: undefined1 | undefined1
 */

undefined4 FUN_01094d40(code *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  undefined1 uStack_14;
  undefined1 auStack_10 [12];
  
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else {
    FUN_010948f0(auStack_18,6);
    auStack_18[0] = 0x15;
    uStack_14 = 0xc;
    FUN_01094db0(auStack_10,param_3);
    iVar2 = (*param_1)(param_2,auStack_18,6,auStack_10,0xc);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}

