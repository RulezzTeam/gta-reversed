/*
 * Decompiled function
 * Entry address: 0x12a7da0
 * Signature: undefined FUN_012a7da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a88b0 @ 0x12a88b0 | (global)
 * CALLEE: FID_conflict:_Xran @ 0x12a8830 | (global)
 * CALLEE: FUN_01141540 @ 0x1141540 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_012a7da0(uint param_1)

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
    uVar1 = FUN_012a88b0();
    if (uVar1 < param_1) {
      FID_conflict__Xran();
    }
    else {
      uVar2 = FUN_01141540(param_1);
      *(undefined4 *)(in_ECX + 4) = uVar2;
      *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
      *(uint *)(in_ECX + 0xc) = *(int *)(in_ECX + 4) + param_1 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}

