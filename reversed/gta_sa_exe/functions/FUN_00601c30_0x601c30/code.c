/*
 * Decompiled function
 * Entry address: 0x601c30
 * Signature: undefined FUN_00601c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00608970 @ 0x608970 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_00601c30(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = FUN_00608970(3);
  uVar2 = FUN_00608970(4);
  uVar3 = FUN_00608830(*(undefined4 *)(param_1 + 0x598));
  if (((uVar1 & uVar3) == 0) && ((uVar2 & uVar3) == 0)) {
    return 0;
  }
  return 1;
}

