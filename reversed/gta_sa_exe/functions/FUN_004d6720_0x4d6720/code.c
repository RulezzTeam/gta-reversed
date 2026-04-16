/*
 * Decompiled function
 * Entry address: 0x4d6720
 * Signature: undefined FUN_004d6720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_004d6510 @ 0x4d6510 | (global)
 * CALLEE: FUN_004d66a0 @ 0x4d66a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004d6720(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00734820(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_007c7550(*(undefined4 *)(iVar1 + 0x18));
    if (iVar1 != 0) {
      FUN_004d6510();
      return;
    }
  }
  FUN_004d66a0();
  return;
}

