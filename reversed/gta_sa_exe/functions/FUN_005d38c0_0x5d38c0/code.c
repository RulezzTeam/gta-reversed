/*
 * Decompiled function
 * Entry address: 0x5d38c0
 * Signature: undefined FUN_005d38c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_005d38c0(void)

{
  char *pcVar1;
  int iVar2;
  uint uStack_8;
  int iStack_4;
  
  iStack_4 = 0;
  iVar2 = 500;
  pcVar1 = &DAT_00c27aed;
  uStack_8 = 500;
  do {
    if ((pcVar1[-1] == '\0') && (*pcVar1 != '\0')) {
      iStack_4 = iStack_4 + 1;
    }
    pcVar1 = pcVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_005d1270(&iStack_4,4);
  FUN_005d1270(&DAT_00c279d1,1);
  FUN_005d1270(&DAT_00c279d0,1);
  uStack_8 = 0;
  do {
    iVar2 = (uStack_8 & 0xffff) * 0x20;
    if (((&DAT_00c27aec)[iVar2] == '\0') && ((&DAT_00c27aed)[iVar2] != '\0')) {
      FUN_005d1270(&uStack_8,2);
      FUN_005d1270(&DAT_00c27ad0 + (uStack_8 & 0xffff) * 0x20,0x20);
    }
    uStack_8 = uStack_8 + 1;
  } while ((ushort)uStack_8 < 500);
  FUN_005d1270(&DAT_00c27ac8,4);
  uStack_8 = 0;
  do {
    FUN_005d1270(&DAT_00c279d8 + (uStack_8 & 0xffff) * 4,0x10);
    uStack_8 = uStack_8 + 1;
  } while ((ushort)uStack_8 < 0xf);
  return CONCAT31((int3)(uStack_8 >> 8),1);
}

