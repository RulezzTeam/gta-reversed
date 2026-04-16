/*
 * Decompiled function
 * Entry address: 0x539ce0
 * Signature: undefined FUN_00539ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 */

void FUN_00539ce0(void)

{
  byte *pbVar1;
  byte bVar2;
  
  pbVar1 = &DAT_00b71b68 + (DAT_00b7cb4c >> 5 & 0x1f) + (DAT_00b7cb4c & 0x1f) * 0x20;
  bVar2 = *pbVar1;
  if (bVar2 == 4) {
    *pbVar1 = 0;
  }
  else if ((4 < bVar2) && (bVar2 < 7)) {
    *pbVar1 = bVar2 - 1;
    return;
  }
  return;
}

