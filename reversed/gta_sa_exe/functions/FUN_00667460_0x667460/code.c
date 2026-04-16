/*
 * Decompiled function
 * Entry address: 0x667460
 * Signature: undefined FUN_00667460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: bool | bool
 */

undefined4 FUN_00667460(void)

{
  int iVar1;
  byte *in_ECX;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  
  iVar2 = 1;
  bVar4 = false;
  iVar1 = 0;
  bVar5 = true;
  pbVar3 = &DAT_00858b54;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar4 = *in_ECX < *pbVar3;
    bVar5 = *in_ECX == *pbVar3;
    in_ECX = in_ECX + 1;
    pbVar3 = pbVar3 + 1;
  } while (bVar5);
  if (!bVar5) {
    iVar1 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == 0);
}

