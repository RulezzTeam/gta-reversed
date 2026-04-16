/*
 * Decompiled function
 * Entry address: 0x6e5810
 * Signature: undefined FUN_006e5810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_006e5810(uint param_1,int param_2,char param_3)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  
  uVar2 = *(ushort *)((int)&DAT_00c21b70 + (param_2 + param_1 * 0xc) * 2);
  uVar3 = (uint)uVar2;
  switch(uVar2 >> 0xe) {
  case 0:
    break;
  case 1:
    iVar4 = (uVar3 & 0x3fff) * 10;
    if (((*(ushort *)(&DAT_00c21c98 + iVar4) & 2) == 0) &&
       ((bool)param_3 ==
        950.0 < (float)(&DAT_00c22914)[(short)(&DAT_00c21c90)[(uVar3 & 0x3fff) * 5] * 5])) {
      *(ushort *)(&DAT_00c21c98 + iVar4) = *(ushort *)(&DAT_00c21c98 + iVar4) | 1;
      return;
    }
    break;
  case 2:
    iVar4 = (uVar3 & 0x3fff) * 8;
    if (((*(ushort *)(&DAT_00c2285a + iVar4) & 2) == 0) &&
       ((bool)param_3 ==
        950.0 < (float)(&DAT_00c22914)[(short)(&DAT_00c22854)[(uVar3 & 0x3fff) * 4] * 5])) {
      *(ushort *)(&DAT_00c2285a + iVar4) = *(ushort *)(&DAT_00c2285a + iVar4) | 1;
      return;
    }
    break;
  case 3:
    param_1 = uVar3 & 0x3fff;
  default:
    puVar5 = (ushort *)(&DAT_00c215f8 + param_1 * 2);
    uVar2 = *puVar5;
    while ((uVar2 & 0xc000) != 0) {
      if (uVar2 >> 0xe == 1) {
        uVar3 = uVar2 & 0x3fff;
        iVar4 = uVar3 * 10;
        if (((*(ushort *)(&DAT_00c21c98 + iVar4) & 2) == 0) &&
           ((bool)param_3 == 950.0 < (float)(&DAT_00c22914)[(short)(&DAT_00c21c90)[uVar3 * 5] * 5]))
        {
          *(ushort *)(&DAT_00c21c98 + iVar4) = *(ushort *)(&DAT_00c21c98 + iVar4) | 1;
        }
      }
      else if (uVar2 >> 0xe == 2) {
        uVar3 = uVar2 & 0x3fff;
        iVar4 = uVar3 * 8;
        if (((*(ushort *)(&DAT_00c2285a + iVar4) & 2) == 0) &&
           ((bool)param_3 == 950.0 < (float)(&DAT_00c22914)[(short)(&DAT_00c22854)[uVar3 * 4] * 5]))
        {
          *(ushort *)(&DAT_00c2285a + iVar4) = *(ushort *)(&DAT_00c2285a + iVar4) | 1;
        }
      }
      puVar1 = puVar5 + 1;
      puVar5 = puVar5 + 1;
      uVar2 = *puVar1;
    }
  }
  return;
}

