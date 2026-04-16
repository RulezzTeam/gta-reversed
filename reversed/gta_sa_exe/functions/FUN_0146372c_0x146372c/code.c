/*
 * Decompiled function
 * Entry address: 0x146372c
 * Signature: undefined FUN_0146372c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014631ec @ 0x14631ec | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: undefined1 | undefined1
 * TYPE: undefined1[4] | undefined1[4
 */

undefined4 FUN_0146372c(code *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_c [4];
  undefined1 uStack_8;
  
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else {
    FUN_014631ec(auStack_c,6);
    auStack_c[0] = 0x12;
    uStack_8 = 0x24;
    iVar2 = (*param_1)(param_2,auStack_c,6,param_3,0x24);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}

