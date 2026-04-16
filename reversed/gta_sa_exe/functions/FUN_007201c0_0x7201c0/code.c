/*
 * Decompiled function
 * Entry address: 0x7201c0
 * Signature: undefined FUN_007201c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071f960 @ 0x71f960 | (global)
 * CALLEE: FUN_0071e5d0 @ 0x71e5d0 | (global)
 * CALLEE: FUN_0071e080 @ 0x71e080 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

void FUN_007201c0(void)

{
  undefined4 uVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  undefined4 *puVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iStack_4;
  
  iVar13 = 0;
  DAT_00c73cc0 = 0;
  if (DAT_00b72914 != 0) {
    iVar7 = 0;
    if (0 < DAT_00c73cc4) {
      do {
        if ((iVar13 < 0x1c) &&
           (cVar2 = FUN_0071e5d0(&DAT_00c78610 + iVar13 * 0xac), iVar13 = DAT_00c73cc0,
           cVar2 != '\0')) {
          iVar13 = DAT_00c73cc0 + 1;
          DAT_00c73cc0 = iVar13;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < DAT_00c73cc4);
    }
    goto LAB_0072043a;
  }
  uVar5 = (ushort)DAT_008d5d70;
  if ((ushort)DAT_008d5d70 == 0xffff) {
    DAT_008d5d74 = 0xffff;
    DAT_008d5d70 = CONCAT22(DAT_008d5d70._2_2_,DAT_008d5d68);
    uVar5 = DAT_008d5d68;
    if (DAT_008d5d68 != 0xffff) goto LAB_00720212;
  }
  else {
LAB_00720212:
    iStack_4 = 0;
    uVar6 = DAT_008d5d74;
    do {
      if (uVar5 == 0xffff) break;
      iVar7 = (short)uVar5 * 0x12;
      cVar2 = FUN_0071f960();
      uVar1 = DAT_008d5d70;
      if (cVar2 == '\0') {
        sVar9 = *(short *)(&DAT_00c73fb0 + iVar7);
        uVar6 = uVar5;
        DAT_008d5d74 = uVar5;
      }
      else {
        if (uVar6 == 0xffff) {
          DAT_008d5d68 = (short)(*(short *)(&DAT_00c73fb0 + iVar7) << 1) >> 1;
        }
        else {
          *(ushort *)(&DAT_00c73fb0 + (short)uVar6 * 0x12) =
               *(ushort *)(&DAT_00c73fb0 + (short)uVar6 * 0x12) ^
               ((ushort)((int)(uint)(ushort)(*(short *)(&DAT_00c73fb0 + iVar7) << 1) >> 1) ^
               *(ushort *)(&DAT_00c73fb0 + (short)uVar6 * 0x12)) & 0x7fff;
        }
        sVar9 = *(short *)(&DAT_00c73fb0 + iVar7);
        sVar3 = (short)uVar1;
        uVar5 = *(ushort *)(&DAT_00c73fb0 + sVar3 * 0x12) ^ (ushort)DAT_008d5d6c;
        DAT_008d5d6c = CONCAT22(DAT_008d5d6c._2_2_,sVar3);
        *(ushort *)(&DAT_00c73fb0 + sVar3 * 0x12) =
             *(ushort *)(&DAT_00c73fb0 + sVar3 * 0x12) ^ uVar5 & 0x7fff;
      }
      uVar5 = (short)(sVar9 << 1) >> 1;
      iStack_4 = iStack_4 + 1;
      DAT_008d5d70 = CONCAT22(DAT_008d5d70._2_2_,uVar5);
    } while (iStack_4 < 0x10);
  }
  uVar5 = (ushort)DAT_008d5d6c;
  uVar4 = 0xffffffff;
  uVar10 = DAT_008d5d6c;
  while (uVar5 != 0xffff) {
    if ((iVar13 < 0x1c) &&
       (cVar2 = FUN_0071e5d0(&DAT_00c78610 + iVar13 * 0xac), iVar13 = DAT_00c73cc0, cVar2 != '\0'))
    {
      iVar13 = DAT_00c73cc0 + 1;
      DAT_00c73cc0 = iVar13;
    }
    uVar5 = (ushort)uVar10;
    iVar7 = (short)uVar5 * 0x12;
    cVar2 = FUN_0071f960();
    if (cVar2 == '\0') {
      sVar9 = (short)uVar4;
      if (sVar9 == -1) {
        DAT_008d5d6c = CONCAT22(DAT_008d5d6c._2_2_,
                                (short)(*(short *)(&DAT_00c73fb0 + iVar7) << 1) >> 1);
      }
      else {
        *(ushort *)(&DAT_00c73fb0 + sVar9 * 0x12) =
             *(ushort *)(&DAT_00c73fb0 + sVar9 * 0x12) ^
             ((ushort)((int)(uint)(ushort)(*(short *)(&DAT_00c73fb0 + iVar7) << 1) >> 1) ^
             *(ushort *)(&DAT_00c73fb0 + sVar9 * 0x12)) & 0x7fff;
      }
      sVar9 = *(short *)(&DAT_00c73fb0 + iVar7);
      uVar6 = *(ushort *)(&DAT_00c73fb0 + (short)uVar5 * 0x12) ^ DAT_008d5d68;
      DAT_008d5d68 = uVar5;
      *(ushort *)(&DAT_00c73fb0 + (short)uVar5 * 0x12) =
           *(ushort *)(&DAT_00c73fb0 + (short)uVar5 * 0x12) ^ uVar6 & 0x7fff;
      uVar10 = uVar4;
    }
    else {
      sVar9 = *(short *)(&DAT_00c73fb0 + iVar7);
    }
    uVar5 = (short)(sVar9 << 1) >> 1;
    uVar4 = uVar10;
    uVar10 = (uint)uVar5;
  }
LAB_0072043a:
  iVar7 = 0;
  if (0 < iVar13) {
    do {
      iVar11 = 0;
      if (0 < iVar13) {
        puVar8 = (undefined4 *)(&DAT_00c78610 + iVar7 * 0xac);
        do {
          if (((iVar7 != iVar11) &&
              ((short)(&DAT_00c78688)[iVar11 * 0x56] < *(short *)(puVar8 + 0x1e))) &&
             (cVar2 = FUN_0071e080(puVar8,&DAT_00c78610 + iVar11 * 0xac), cVar2 != '\0')) {
            iVar11 = iVar13 + -1;
            if (iVar7 < iVar11) {
              puVar12 = puVar8 + 0x2b;
              puVar14 = puVar8;
              for (uVar4 = (uint)((iVar11 - iVar7) * 0xac) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar14 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar14 = puVar14 + 1;
              }
            }
            iVar7 = iVar7 + -1;
            puVar8 = puVar8 + -0x2b;
            iVar13 = iVar11;
            DAT_00c73cc0 = iVar11;
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar13);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar13);
  }
  return;
}

