/*
 * Decompiled function
 * Entry address: 0x7850b8
 * Signature: undefined FUN_007850b8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_007850b8(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 < *(uint *)(in_ECX + 4)) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x10) + param_1 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

