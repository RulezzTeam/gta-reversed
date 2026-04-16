/*
 * Decompiled function
 * Entry address: 0x6df3d9
 * Signature: undefined FUN_006df3d9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_004185a0 @ 0x4185a0 | (global)
 * CALLEE: thunk_FUN_0156deb0 @ 0x40f810 | (global)
 * CALLEE: thunk_FUN_015697f0 @ 0x40f7c0 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: char | char
 */

uint FUN_006df3d9(void)

{
  uint *puVar1;
  char in_AL;
  int iVar2;
  int unaff_ESI;
  
  if ((-1 < in_AL) && ((&DAT_00c1cc08)[in_AL] == unaff_ESI)) {
    return CONCAT31(in_AL >> 7,1);
  }
  iVar2 = 0;
  do {
    puVar1 = &DAT_00c1cc08 + iVar2;
    if (*puVar1 == 0) {
      *(char *)(unaff_ESI + 0x48b) = (char)iVar2;
      *(uint *)(unaff_ESI + 0x40) = *(uint *)(unaff_ESI + 0x40) | 0x4000000;
      (&DAT_00c1cc08)[iVar2] = unaff_ESI;
      FUN_00571b70(&DAT_00c1cc08 + iVar2);
      FUN_004185a0(&DAT_00c1cc78 + iVar2 * 0x30);
      if ((&DAT_00c1cca4)[iVar2 * 0xc] == 0) {
        thunk_FUN_0156deb0();
      }
      thunk_FUN_015697f0(*(undefined4 *)((&DAT_00a9b0c8)[*(short *)(unaff_ESI + 0x22)] + 0x14));
      iVar2 = iVar2 * 0x28;
      *(undefined4 *)(&DAT_00c1cb68 + iVar2) = 0x42c80000;
      *(undefined4 *)(&DAT_00c1cb78 + iVar2) = 0;
      *(undefined4 *)(&DAT_00c1cb7c + iVar2) = 0;
      *(undefined4 *)(&DAT_00c1cb80 + iVar2) = 0;
      *(undefined4 *)(&DAT_00c1cb84 + iVar2) = 0;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return *puVar1 & 0xffffff00;
}

