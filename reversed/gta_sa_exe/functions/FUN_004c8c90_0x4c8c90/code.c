/*
 * Decompiled function
 * Entry address: 0x4c8c90
 * Signature: undefined FUN_004c8c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_004c8c90(int param_1)

{
  DAT_00b4e3e9 = *(byte *)(param_1 + 0x584) & 1;
  DAT_00b4e3e8 = *(byte *)(param_1 + 0x584) >> 1 & 1;
  DAT_00b4e3eb = *(byte *)(param_1 + 0x584) >> 2 & 1;
  DAT_00b4e3ea = *(byte *)(param_1 + 0x584) >> 3 & 1;
  return;
}

