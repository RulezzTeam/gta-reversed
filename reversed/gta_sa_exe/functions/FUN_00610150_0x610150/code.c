/*
 * Decompiled function
 * Entry address: 0x610150
 * Signature: undefined FUN_00610150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

uint FUN_00610150(uint param_1)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if ((*(char *)((&DAT_00a9b0c8)[param_1] + 0x3a) != '\0') &&
     (uVar2 = 1 << (*(char *)((&DAT_00a9b0c8)[param_1] + 0x3a) - 1U & 0x1f),
     (*(byte *)(DAT_00c0bc68 + 0x10) & 0xf & (byte)uVar2) == 0)) {
    return uVar2 & 0xffffff00;
  }
  iVar7 = 0;
  puVar3 = (ushort *)
           ((*(byte *)(DAT_00c0bc68 + 0xf) & 0x1f) + (DAT_00c0bc70 + DAT_00c0bc74 * 2) * 0x14);
  pcVar5 = &DAT_00c0bc78 + (int)puVar3 * 0x12;
  puVar6 = (undefined4 *)(&DAT_008d2540 + DAT_00c0fcbc * 4);
  do {
    if (*pcVar5 != '\0') {
      puVar3 = (ushort *)*puVar6;
      iVar1 = (int)puVar3 * 2;
      if (0 < *(short *)(&DAT_00c0ecc0 + iVar1)) {
        puVar3 = (ushort *)(&DAT_00c0f358 + (int)puVar3 * 0x2a);
        iVar4 = 0;
        do {
          if (param_1 == *puVar3) {
            return CONCAT31((int3)((uint)puVar3 >> 8),1);
          }
          iVar4 = iVar4 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar4 < *(short *)(&DAT_00c0ecc0 + iVar1));
      }
    }
    iVar7 = iVar7 + 1;
    pcVar5 = pcVar5 + 1;
    puVar6 = puVar6 + 3;
  } while (iVar7 < 0x12);
  return (uint)puVar3 & 0xffffff00;
}

