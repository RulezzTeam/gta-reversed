/*
 * Decompiled function
 * Entry address: 0x14aa75c
 * Signature: undefined FUN_014aa75c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014aa90c @ 0x14aa90c | (global)
 * CALLEE: FID_conflict:_Xran @ 0x14aac4c | (global)
 * CALLEE: FUN_014ab26c @ 0x14ab26c | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014aa75c(uint param_1)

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
    uVar1 = FUN_014aa90c();
    if (uVar1 < param_1) {
      FID_conflict__Xran();
    }
    else {
      uVar2 = FUN_014ab26c(param_1);
      *(undefined4 *)(in_ECX + 4) = uVar2;
      *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
      *(uint *)(in_ECX + 0xc) = *(int *)(in_ECX + 4) + param_1 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}

