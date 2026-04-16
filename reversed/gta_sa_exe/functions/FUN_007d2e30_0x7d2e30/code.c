/*
 * Decompiled function
 * Entry address: 0x7d2e30
 * Signature: undefined FUN_007d2e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007e10a0 @ 0x7e10a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007d2e30(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
    return;
  }
  uVar1 = FUN_007e10a0(*(undefined4 *)(param_1 + 0x110),param_2,param_3);
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  return;
}

