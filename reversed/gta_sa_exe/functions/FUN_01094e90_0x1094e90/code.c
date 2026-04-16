/*
 * Decompiled function
 * Entry address: 0x1094e90
 * Signature: undefined FUN_01094e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010948f0 @ 0x10948f0 | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: undefined * | undefined
 */

undefined4 FUN_01094e90(code *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte bStack_18;
  byte bStack_17;
  byte bStack_16;
  byte bStack_15;
  undefined1 auStack_10 [12];
  
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else if (param_3 == (int *)0x0) {
    uVar1 = 3;
  }
  else {
    FUN_010948f0(auStack_10,10);
    auStack_10[0] = 0x25;
    FUN_010948f0(&bStack_18,8);
    iVar2 = (*param_1)(param_2,auStack_10,10,&bStack_18,8);
    if (iVar2 == 0) {
      *param_3 = (uint)bStack_18 * 0x1000000 + (uint)bStack_17 * 0x10000 + (uint)bStack_16 * 0x100 +
                 (uint)bStack_15;
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}

