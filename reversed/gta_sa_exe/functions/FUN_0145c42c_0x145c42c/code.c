/*
 * Decompiled function
 * Entry address: 0x145c42c
 * Signature: undefined FUN_0145c42c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0145c42c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar1 = 0;
  }
  else if (*(uint *)(in_ECX + 0x1c) < (uint)(param_1 + param_3)) {
    uVar1 = 0;
  }
  else {
    FUN_0146824c(*(int *)(in_ECX + 0x18) + param_1,param_2,param_3);
    uVar1 = 1;
  }
  return uVar1;
}

