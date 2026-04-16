/*
 * Decompiled function
 * Entry address: 0x5052b8
 * Signature: undefined FUN_005052b8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f2960 @ 0x4f2960 | (global)
 * TYPE: bool | bool
 */

void FUN_005052b8(void)

{
  bool in_ZF;
  
  DAT_008cc30c = 0xc2c80000;
  if (!in_ZF) {
    FUN_004f2960();
  }
  if (DAT_00b6bc48 != 0) {
    FUN_004f2960();
    return;
  }
  return;
}

