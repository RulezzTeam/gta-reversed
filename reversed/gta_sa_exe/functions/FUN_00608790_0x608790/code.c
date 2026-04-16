/*
 * Decompiled function
 * Entry address: 0x608790
 * Signature: undefined FUN_00608790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: bool | bool
 */

int FUN_00608790(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  do {
    pbVar4 = (&PTR_DAT_008d23b8)[iVar5];
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_006087d8:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_006087dd;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_006087d8;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_006087dd:
    if (iVar3 == 0) {
      return iVar5;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x20);
  iVar5 = 0xf;
  bVar6 = true;
  pbVar4 = param_1;
  pbVar2 = &DAT_0086d028;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar6 = *pbVar4 == *pbVar2;
    pbVar4 = pbVar4 + 1;
    pbVar2 = pbVar2 + 1;
  } while (bVar6);
  if (bVar6) {
    return 2;
  }
  bVar6 = true;
  iVar5 = 0xe;
  pbVar4 = &DAT_0086d018;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar6 = *param_1 == *pbVar4;
    param_1 = param_1 + 1;
    pbVar4 = pbVar4 + 1;
  } while (bVar6);
  return (!bVar6 - 1 & 0xffffffe3) + 0x20;
}

