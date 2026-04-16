/*
 * Decompiled function
 * Entry address: 0x4cc170
 * Signature: undefined FUN_004cc170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cb5e0 @ 0x4cb5e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00801b80 @ 0x801b80 | (global)
 */

void FUN_004cc170(void)

{
  FUN_004cb5e0();
  DAT_00b4e9e8 = 0;
  DAT_00b4e9ec = 0;
  DAT_00b4e9f0 = 0;
  if (DAT_00b4e9f4 != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(DAT_00b4e9f4);
    DAT_00b4e9f4 = 0;
  }
  if (DAT_00b4e9f8 != 0) {
    FUN_00801b80(DAT_00b4e9f8);
    DAT_00b4e9f8 = 0;
  }
  return;
}

