/*
 * Decompiled function
 * Entry address: 0x7d2e10
 * Signature: undefined FUN_007d2e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007e10a0 @ 0x7e10a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007d2e10(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_007e10a0(0,0,0);
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  return;
}

