/*
 * Decompiled function
 * Entry address: 0x5b3ad0
 * Signature: undefined FUN_005b3ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte * | byte
 */

void FUN_005b3ad0(int param_1,uint param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0x12);
  if ((param_2 & 0xc) == 0) {
    *pbVar1 = *pbVar1 & 0xfd;
  }
  else {
    *pbVar1 = *pbVar1 | 2;
  }
  if ((param_2 & 8) == 0) {
    *pbVar1 = *pbVar1 & 0xfb;
  }
  else {
    *pbVar1 = *pbVar1 | 4;
  }
  if ((param_2 & 0x40) == 0) {
    *pbVar1 = *pbVar1 & 0xf7;
  }
  else {
    *pbVar1 = *pbVar1 | 8;
  }
  if ((char)param_2 < '\0') {
    *pbVar1 = *pbVar1 | 0x10;
  }
  else {
    *pbVar1 = *pbVar1 & 0xef;
  }
  if ((~(param_2 >> 0x15) & 1) != 0) {
    *pbVar1 = *pbVar1 | 0x40;
    return;
  }
  *pbVar1 = *pbVar1 & 0xbf;
  return;
}

