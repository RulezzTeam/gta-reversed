/*
 * Decompiled function
 * Entry address: 0x583420
 * Signature: undefined FUN_00583420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00583420(void)

{
  undefined4 uVar1;
  
  if (DAT_00ba67a1 != '\0') {
    return 0xff;
  }
  FUN_00821b40();
  uVar1 = FUN_00821b40();
  return uVar1;
}

