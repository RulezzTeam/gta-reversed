/*
 * Decompiled function
 * Entry address: 0x146321c
 * Signature: undefined FUN_0146321c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014631ec @ 0x14631ec | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1[4] | undefined1[4
 */

/* WARNING: Removing unreachable block (ram,0x01463255) */

undefined4 FUN_0146321c(code *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_10 [4];
  byte bStack_c;
  int iStack_8;
  
  iStack_8 = 1;
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else {
    FUN_014631ec(auStack_10,6);
    auStack_10[0] = 0x1b;
    if (iStack_8 != 0) {
      bStack_c = bStack_c | 2;
    }
    iVar2 = (*param_1)(param_2,auStack_10,6,0,0);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}

