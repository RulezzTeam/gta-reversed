/*
 * Decompiled function
 * Entry address: 0x1566490
 * Signature: undefined FUN_01566490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

void FUN_01566490(byte param_1)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_008e4cc6;
  do {
    *pbVar1 = *pbVar1 & ~param_1;
    pbVar1 = pbVar1 + 0x14;
  } while ((int)pbVar1 < 0x9654b6);
  return;
}

