/*
 * Decompiled function
 * Entry address: 0x5d29e0
 * Signature: undefined FUN_005d29e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: byte | byte
 */

undefined4 FUN_005d29e0(void)

{
  byte *pbVar1;
  byte bStack_1;
  
  pbVar1 = &DAT_008e4cc6;
  do {
    FUN_005d1300(&bStack_1,1);
    if ((pbVar1[10] == 1) && (bStack_1 != 0xff)) {
      *pbVar1 = *pbVar1 | bStack_1;
    }
    pbVar1 = pbVar1 + 0x14;
  } while ((int)pbVar1 < 0x9654b6);
  return 1;
}

