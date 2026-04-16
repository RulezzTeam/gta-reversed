/*
 * Decompiled function
 * Entry address: 0x60ffd0
 * Signature: undefined FUN_0060ffd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: bool | bool
 */

uint FUN_0060ffd0(void)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iStack_8;
  int iStack_4;
  
  iStack_4 = 0;
  do {
    _rand();
    iVar2 = FUN_00821b40();
    iVar6 = (*(byte *)(DAT_00c0bc68 + 0xf) & 0x1f) + (DAT_00c0bc70 + DAT_00c0bc74 * 2) * 0x14;
    uVar4 = (uint)(byte)(&DAT_00c0bc78)[iVar6 * 0x12];
    puVar3 = &DAT_00c0bc78 + iVar6 * 0x12;
    iVar6 = 0;
    if ((int)uVar4 <= iVar2) {
      do {
        iVar2 = iVar2 - uVar4;
        uVar4 = (uint)(byte)puVar3[1];
        iVar6 = iVar6 + 1;
        puVar3 = puVar3 + 1;
      } while ((int)uVar4 <= iVar2);
    }
    iVar2 = *(int *)(&DAT_008d2540 + (DAT_00c0fcbc + iVar6 * 3) * 4);
    sVar1 = *(short *)(&DAT_00c0ecc0 + iVar2 * 2);
    iStack_8 = 0;
    while (iStack_8 < sVar1) {
      iVar5 = ((&DAT_008e4bb8)[iVar6] + 1) % (int)sVar1;
      uVar4 = (uint)*(ushort *)(&DAT_00c0f358 + (iVar2 * 0x15 + iVar5) * 2);
      bVar7 = DAT_008e4c00 != uVar4;
      (&DAT_008e4bb8)[iVar6] = iVar5;
      bVar7 = DAT_008e4c1c != uVar4 &&
              (DAT_008e4c18 != uVar4 &&
              (DAT_008e4c14 != uVar4 &&
              (DAT_008e4c10 != uVar4 &&
              (DAT_008e4c0c != uVar4 && (DAT_008e4c08 != uVar4 && (DAT_008e4c04 != uVar4 && bVar7)))
              )));
      if ((*(char *)((&DAT_00a9b0c8)[uVar4] + 0x3a) != '\0') &&
         ((*(byte *)(DAT_00c0bc68 + 0x10) & 0xf &
          (byte)(1 << (*(char *)((&DAT_00a9b0c8)[uVar4] + 0x3a) - 1U & 0x1f))) == 0)) {
        bVar7 = false;
      }
      iStack_8 = iStack_8 + 1;
      if (bVar7) {
        return uVar4;
      }
    }
    iStack_4 = iStack_4 + 1;
    if (9 < iStack_4) {
      return 0xffffffff;
    }
  } while( true );
}

