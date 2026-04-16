/*
 * Decompiled function
 * Entry address: 0x145a75c
 * Signature: undefined FUN_0145a75c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a96c @ 0x145a96c | (global)
 * CALLEE: FUN_0145ae1c @ 0x145ae1c | (global)
 * CALLEE: FUN_0145b3fc @ 0x145b3fc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_0145a75c(uint param_1)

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
    uVar1 = FUN_0145a96c();
    if (uVar1 < param_1) {
      FUN_0145ae1c();
    }
    else {
      uVar2 = FUN_0145b3fc(param_1);
      *(undefined4 *)(in_ECX + 4) = uVar2;
      *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
      *(uint *)(in_ECX + 0xc) = param_1 * 0x1fe + *(int *)(in_ECX + 4);
    }
    uVar2 = 1;
  }
  return uVar2;
}

