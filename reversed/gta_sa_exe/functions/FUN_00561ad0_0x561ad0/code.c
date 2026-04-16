/*
 * Decompiled function
 * Entry address: 0x561ad0
 * Signature: undefined FUN_00561ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 */

short FUN_00561ad0(void)

{
  byte bVar1;
  
  bVar1 = DAT_00b7cb64 < 1.0 | (byte)((ushort)((ushort)NAN(DAT_00b7cb64) << 10) >> 8) |
          (byte)((ushort)((ushort)(DAT_00b7cb64 == 1.0) << 0xe) >> 8);
  if (DAT_00b7cb64 < 1.0) {
    return CONCAT11(bVar1,1);
  }
  return (ushort)bVar1 << 8;
}

