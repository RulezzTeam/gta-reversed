/*
 * Decompiled function
 * Entry address: 0x114bf80
 * Signature: undefined FUN_0114bf80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 */

void FUN_0114bf80(byte param_1)

{
  DAT_0141c6c4 = DAT_0141c6c4 | 1 << (param_1 & 0x1f);
  return;
}

