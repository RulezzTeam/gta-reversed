/*
 * Decompiled function
 * Entry address: 0x582050
 * Signature: undefined FUN_00582050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 */

void FUN_00582050(byte param_1,byte param_2,ushort param_3)

{
  *(float *)((&DAT_00ba82d8)[param_1] + 0x3fc + (uint)param_2 * 4) = (float)param_3;
  return;
}

