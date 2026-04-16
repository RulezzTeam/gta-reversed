/*
 * Decompiled function
 * Entry address: 0x7d2ca0
 * Signature: undefined FUN_007d2ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte[8] | byte[8
 */

int FUN_007d2ca0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  byte abStack_8 [8];
  
  abStack_8[0] = 0x89;
  abStack_8[1] = 0x50;
  abStack_8[2] = 0x4e;
  abStack_8[3] = 0x47;
  abStack_8[4] = 0xd;
  abStack_8[5] = 10;
  abStack_8[6] = 0x1a;
  abStack_8[7] = 10;
  if (param_3 < 9) {
    if (param_3 == 0) {
      return 0;
    }
  }
  else {
    param_3 = 8;
  }
  if (7 < param_2) {
    return 0;
  }
  if (8 < param_2 + param_3) {
    param_3 = 8 - param_2;
  }
  bVar4 = false;
  iVar1 = 0;
  bVar5 = true;
  pbVar2 = (byte *)(param_1 + param_2);
  pbVar3 = abStack_8 + param_2;
  do {
    if (param_3 == 0) break;
    param_3 = param_3 - 1;
    bVar4 = *pbVar2 < *pbVar3;
    bVar5 = *pbVar2 == *pbVar3;
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while (bVar5);
  if (!bVar5) {
    iVar1 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
  }
  return iVar1;
}

