/*
 * Decompiled function
 * Entry address: 0x4d6370
 * Signature: undefined FUN_004d6370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_004cf190 @ 0x4cf190 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_004d6370(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  DAT_00b5f87c = 0;
  iVar1 = FUN_00734820(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_007c7550(*(undefined4 *)(iVar1 + 0x18));
    if (iVar1 != 0) {
      FUN_004cf190(FUN_004d6310,param_2);
      return DAT_00b5f87c;
    }
  }
  FUN_004cf190(FUN_004d6340,param_2);
  return DAT_00b5f87c;
}

