/*
 * Decompiled function
 * Entry address: 0x1561580
 * Signature: undefined FUN_01561580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

void FUN_01561580(uint param_1)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_00978624;
  DAT_00978624 = DAT_00978624 + 1;
  (&DAT_00978628)[uVar1] = (uint)(ushort)(&DAT_009788da)[param_1 * 0x10] << 0x10 | param_1;
  if (0x13 < DAT_00978624) {
    DAT_00978624 = 0;
  }
  return;
}

