/*
 * Decompiled function
 * Entry address: 0x4e49e0
 * Signature: undefined FUN_004e49e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 */

undefined4 FUN_004e49e0(short param_1)

{
  int in_ECX;
  
  if ((param_1 < 0) || (0x167 < param_1)) {
    return 0;
  }
  if ((0x153 < param_1) && (param_1 < 0x167)) {
    return *(undefined4 *)(in_ECX + 0xb4 + (short)(param_1 + -0x154) * 4);
  }
  return (&DAT_00b61670)[param_1];
}

