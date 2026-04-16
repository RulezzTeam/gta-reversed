/*
 * Decompiled function
 * Entry address: 0x145c68c
 * Signature: undefined FUN_0145c68c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x46d90462, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

uint FUN_0145c68c(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = (*(code *)0x46d90462)(*(undefined4 *)(in_ECX + 0x24),param_1);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

