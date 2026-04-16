/*
 * Decompiled function
 * Entry address: 0x6088d0
 * Signature: undefined FUN_006088d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: byte * | byte
 */

ushort FUN_006088d0(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  ushort uVar5;
  bool bVar6;
  
  uVar5 = 0;
  do {
    pbVar2 = (byte *)((uint)uVar5 * 0x34 + 4 + DAT_00c0bbec);
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_00608914:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00608919;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00608914;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00608919:
    if (iVar3 == 0) {
      return uVar5;
    }
    uVar5 = uVar5 + 1;
    if (0x2a < uVar5) {
      return 0x10;
    }
  } while( true );
}

