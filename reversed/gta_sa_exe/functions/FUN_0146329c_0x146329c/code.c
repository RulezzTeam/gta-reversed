/*
 * Decompiled function
 * Entry address: 0x146329c
 * Signature: undefined FUN_0146329c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014631ec @ 0x14631ec | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined1[4] | undefined1[4
 */

undefined4 FUN_0146329c(code *param_1,undefined4 param_2)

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
    FUN_014631ec(auStack_10,6);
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

