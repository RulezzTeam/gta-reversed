/*
 * Decompiled function
 * Entry address: 0x4d64a0
 * Signature: undefined FUN_004d64a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_004d6450 @ 0x4d6450 | (global)
 * CALLEE: FUN_004cf190 @ 0x4cf190 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004d64a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00734820(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_007c7550(*(undefined4 *)(iVar1 + 0x18));
    if (iVar1 != 0) {
      FUN_004d6450(param_2);
      return;
    }
  }
  FUN_004cf190(FUN_004d6430,param_2);
  return;
}

