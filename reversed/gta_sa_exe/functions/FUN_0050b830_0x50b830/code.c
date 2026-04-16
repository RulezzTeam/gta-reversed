/*
 * Decompiled function
 * Entry address: 0x50b830
 * Signature: undefined FUN_0050b830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 */

uint FUN_0050b830(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  float fStack_4;
  
  iVar3 = (uint)DAT_00b6f081 * 0x238;
  uVar2 = FUN_006eb690(*(undefined4 *)(&DAT_00b6f338 + iVar3),*(undefined4 *)(&DAT_00b6f33c + iVar3)
                       ,*(undefined4 *)(&DAT_00b6f340 + iVar3),&fStack_4,1,0);
  if ((char)uVar2 != '\0') {
    fVar1 = *(float *)(&DAT_00b6f340 + iVar3);
    uVar2 = CONCAT22((short)(uVar2 >> 0x10),
                     (ushort)(fStack_4 < fVar1) << 8 | (ushort)(NAN(fStack_4) || NAN(fVar1)) << 10 |
                     (ushort)(fStack_4 == fVar1) << 0xe);
    if (fStack_4 >= fVar1) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

