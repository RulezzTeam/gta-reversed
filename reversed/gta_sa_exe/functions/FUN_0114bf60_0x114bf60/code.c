/*
 * Decompiled function
 * Entry address: 0x114bf60
 * Signature: undefined FUN_0114bf60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: uint * | uint
 */

void FUN_0114bf60(uint *param_1,byte param_2)

{
  *param_1 = 1 << (param_2 & 0x1f) | *param_1;
  return;
}

