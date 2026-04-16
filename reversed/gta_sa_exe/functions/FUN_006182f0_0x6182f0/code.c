/*
 * Decompiled function
 * Entry address: 0x6182f0
 * Signature: undefined FUN_006182f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_006339b0 @ 0x6339b0 | (global)
 * CALLEE: FUN_00633c40 @ 0x633c40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006182f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_00681810(5);
  iVar1 = FUN_006339b0(param_1 + 1);
  if (iVar1 != 0) {
    FUN_00633c40(param_3);
  }
  return;
}

