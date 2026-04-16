/*
 * Decompiled function
 * Entry address: 0x718710
 * Signature: undefined FUN_00718710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

void FUN_00718710(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = *param_1;
  while (bVar2 != 0) {
    bVar2 = *param_1;
    if ((0x60 < bVar2) && (bVar2 < 0x7b)) {
      *param_1 = bVar2 - 0x20;
    }
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar2 = *pbVar1;
  }
  return;
}

