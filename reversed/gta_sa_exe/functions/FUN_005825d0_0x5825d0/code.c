/*
 * Decompiled function
 * Entry address: 0x5825d0
 * Signature: undefined FUN_005825d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00580bd0 @ 0x580bd0 | (global)
 * CALLEE: FUN_00580800 @ 0x580800 | (global)
 * TYPE: uint | uint
 */

void FUN_005825d0(uint param_1)

{
  if (*(char *)((&DAT_00ba82d8)[param_1 & 0xff] + 0x40) == '\0') {
    FUN_00580800();
    return;
  }
  if (*(char *)((&DAT_00ba82d8)[param_1 & 0xff] + 0x40) == '\x01') {
    FUN_00580bd0();
    return;
  }
  return;
}

