/*
 * Decompiled function
 * Entry address: 0x147229c
 * Signature: undefined FUN_0147229c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145fffc @ 0x145fffc | (global)
 * CALLEE: FUN_0147271c @ 0x147271c | (global)
 * CALLEE: FUN_0147277c @ 0x147277c | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0147229c(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_0145fffc();
    if (uVar1 < param_1) {
      FUN_0147271c();
    }
    else {
      uVar2 = FUN_0147277c(param_1);
      *(undefined4 *)(in_ECX + 4) = uVar2;
      *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
      *(uint *)(in_ECX + 0xc) = *(int *)(in_ECX + 4) + param_1 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}

