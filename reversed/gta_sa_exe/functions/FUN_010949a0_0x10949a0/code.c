/*
 * Decompiled function
 * Entry address: 0x10949a0
 * Signature: undefined FUN_010949a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010948f0 @ 0x10948f0 | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: byte | byte
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_010949a0(code *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_10 [4];
  byte bStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  if (param_1 == (code *)0x0) {
    uVar2 = 2;
  }
  else {
    FUN_010948f0(auStack_10,6);
    auStack_10[0] = 0x1b;
    bVar1 = bStack_c | 1;
    if (iStack_8 != 0) {
      bVar1 = bStack_c | 3;
    }
    bStack_c = bVar1;
    iVar3 = (*param_1)(param_2,auStack_10,6,0,0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

