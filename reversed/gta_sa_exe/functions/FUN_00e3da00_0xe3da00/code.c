/*
 * Decompiled function
 * Entry address: 0xe3da00
 * Signature: undefined FUN_00e3da00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3d270 @ 0xe3d270 | (global)
 * CALLEE: FID_conflict:_Xran @ 0xe3d2c0 | (global)
 * CALLEE: FUN_00e3d320 @ 0xe3d320 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00e3da00(uint param_1)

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
    uVar1 = FUN_00e3d270();
    if (uVar1 < param_1) {
      FID_conflict__Xran();
    }
    else {
      uVar2 = FUN_00e3d320(param_1);
      *(undefined4 *)(in_ECX + 4) = uVar2;
      *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
      *(uint *)(in_ECX + 0xc) = param_1 * 0xc + *(int *)(in_ECX + 4);
    }
    uVar2 = 1;
  }
  return uVar2;
}

