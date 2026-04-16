/*
 * Decompiled function
 * Entry address: 0x6c7c50
 * Signature: undefined FUN_006c7c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c58e0 @ 0x6c58e0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

void FUN_006c7c50(void)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = 0;
  if (DAT_00c1c96c != 0) {
    uVar1 = 0;
    do {
      iVar2 = uVar1 * 0x4c;
      FUN_006c58e0((&DAT_00c1c9b0)[uVar1 * 0x13],(&DAT_00c1c990)[uVar1 * 0x13],
                   (&DAT_00c1c994)[uVar1 * 0x13],(&DAT_00c1c998)[uVar1 * 0x13],
                   (&DAT_00c1c99c)[uVar1 * 0x13],(&DAT_00c1c9a0)[uVar1 * 0x13],
                   (&DAT_00c1c9a4)[uVar1 * 0x13],(&DAT_00c1c9a8)[uVar1 * 0x13],
                   (&DAT_00c1c9ac)[uVar1 * 0x13],(&DAT_00c1c9b4)[iVar2],(&DAT_00c1c9b5)[iVar2],
                   &DAT_00c1c9b8 + iVar2,&DAT_00c1c9c4 + iVar2,&DAT_00c1c9d0 + iVar2,0,0x3d4ccccd,0,
                   0,0x3f800000);
      bVar3 = bVar3 + 1;
      uVar1 = (uint)bVar3;
    } while (uVar1 < DAT_00c1c96c);
  }
  return;
}

