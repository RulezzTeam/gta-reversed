/*
 * Decompiled function
 * Entry address: 0x4e3c60
 * Signature: undefined FUN_004e3c60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: bool | bool
 */

undefined2 FUN_004e3c60(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  do {
    pbVar4 = (&PTR_DAT_008c8108)[iVar5];
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_004e3ca8:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004e3cad;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_004e3ca8;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004e3cad:
    if (iVar3 == 0) {
      return (short)iVar5;
    }
    iVar5 = iVar5 + 1;
    if (5 < iVar5) {
      return 0xffff;
    }
  } while( true );
}

