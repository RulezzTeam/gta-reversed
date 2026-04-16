/*
 * Decompiled function
 * Entry address: 0x540980
 * Signature: undefined FUN_00540980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 */

short FUN_00540980(void)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)DAT_00b73458._2_2_ >> 8);
  if ((0xf < DAT_00b73458._2_2_) && (DAT_00b736f4 < 6)) {
    DAT_00b736f4 = DAT_00b73458._2_2_;
    return CONCAT11(bVar1,1);
  }
  DAT_00b736f4 = DAT_00b73458._2_2_;
  return (ushort)bVar1 << 8;
}

