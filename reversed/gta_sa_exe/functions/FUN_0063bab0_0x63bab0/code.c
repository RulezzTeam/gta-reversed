/*
 * Decompiled function
 * Entry address: 0x63bab0
 * Signature: undefined FUN_0063bab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0063bab0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    uVar1 = FUN_0064f110(*(undefined4 *)(in_ECX + 0xc),param_1);
    *(undefined4 *)(in_ECX + 0x10) = uVar1;
  }
  return;
}

