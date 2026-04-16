/*
 * Decompiled function
 * Entry address: 0x1021970
 * Signature: undefined FUN_01021970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a8c30 @ 0x12a8c30 | (global)
 * CALLEE: FID_conflict:_Xran @ 0x1021a10 | (global)
 * CALLEE: FUN_012a44e0 @ 0x12a44e0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01021970(uint param_1)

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
    uVar1 = FUN_012a8c30();
    if (uVar1 < param_1) {
      FID_conflict__Xran();
    }
    else {
      uVar2 = FUN_012a44e0(param_1);
      *(undefined4 *)(in_ECX + 4) = uVar2;
      *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
      *(uint *)(in_ECX + 0xc) = *(int *)(in_ECX + 4) + param_1 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}

