/*
 * Decompiled function
 * Entry address: 0x6c2230
 * Signature: undefined FUN_006c2230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401860 @ 0x401860 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_006c2230(int param_1)

{
  undefined4 uVar1;
  
  if ((-1 < param_1) && (param_1 < 6)) {
    uVar1 = FUN_00401860();
    return uVar1;
  }
  return 4;
}

