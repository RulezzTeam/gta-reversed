/*
 * Decompiled function
 * Entry address: 0x146279c
 * Signature: undefined FUN_0146279c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0146279c(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x130);
  *(undefined4 *)(in_ECX + 0x130) = param_1;
  return uVar1;
}

