/*
 * Decompiled function
 * Entry address: 0x1560f70
 * Signature: undefined FUN_01560f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 */

undefined4 FUN_01560f70(short param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0xd8) >> 8),(&DAT_0096c095)[param_1 * 0xd8] == '\0');
}

