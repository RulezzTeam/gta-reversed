/*
 * Decompiled function
 * Entry address: 0x52f560
 * Signature: undefined FUN_0052f560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0052f560(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0x24) {
    return 0;
  }
  uVar1 = FUN_006a0050();
  return uVar1;
}

