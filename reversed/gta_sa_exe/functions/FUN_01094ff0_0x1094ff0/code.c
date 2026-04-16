/*
 * Decompiled function
 * Entry address: 0x1094ff0
 * Signature: undefined FUN_01094ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01094ff0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x130);
  *(undefined4 *)(in_ECX + 0x130) = param_1;
  return uVar1;
}

