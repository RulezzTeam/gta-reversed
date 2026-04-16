/*
 * Decompiled function
 * Entry address: 0x146378c
 * Signature: undefined FUN_0146378c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014631ec @ 0x14631ec | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: undefined1[12] | undefined1[12
 */

undefined4 FUN_0146378c(code *param_1,undefined4 param_2,int *param_3)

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
    FUN_014631ec(auStack_10,10);
    auStack_10[0] = 0x25;
    FUN_014631ec(&bStack_18,8);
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

