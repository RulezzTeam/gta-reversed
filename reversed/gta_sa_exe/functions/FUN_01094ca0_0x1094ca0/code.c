/*
 * Decompiled function
 * Entry address: 0x1094ca0
 * Signature: undefined FUN_01094ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010948f0 @ 0x10948f0 | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: undefined1[2] | undefined1[2
 */

undefined4 FUN_01094ca0(code *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_10 [2];
  undefined1 uStack_e;
  undefined1 uStack_9;
  undefined1 uStack_8;
  
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else {
    FUN_010948f0(auStack_10,10);
    auStack_10[0] = 0x43;
    if (param_5 != 0) {
      uStack_e = 2;
    }
    uStack_9 = (undefined1)((uint)param_4 >> 8);
    uStack_8 = (undefined1)param_4;
    if (param_3 != 0) {
      FUN_010948f0(param_3,param_4);
      iVar2 = (*param_1)(param_2,auStack_10,10,param_3,param_4);
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

