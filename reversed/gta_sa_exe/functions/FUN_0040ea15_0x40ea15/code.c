/*
 * Decompiled function
 * Entry address: 0x40ea15
 * Signature: undefined FUN_0040ea15(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040e460 @ 0x40e460 | (global)
 * CALLEE: thunk_FUN_0156cd80 @ 0x406460 | (global)
 * CALLEE: FUN_0040e170 @ 0x40e170 | (global)
 * CALLEE: FUN_0040cba0 @ 0x40cba0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0040ea15(char param_1)

{
  char in_AL;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (in_AL == '\0') {
    DAT_00965538 = 1;
    FUN_0040e460();
    iVar2 = 10;
    if (9 < DAT_008e4cb8 * 2) {
      iVar2 = DAT_008e4cb8 * 2;
    }
    while( true ) {
      if (*(short *)(DAT_008e4c54 + 2) == -1) {
        iVar1 = 0;
      }
      else {
        iVar1 = DAT_009654b4 + *(short *)(DAT_008e4c54 + 2) * 0x14;
      }
      if ((((iVar1 == DAT_008e4c58) && (DAT_008e4ae0 == 0)) && (DAT_008e4b78 == 0)) || (iVar2 < 1))
      break;
      if (DAT_008e4a58 != '\0') {
        iVar3 = 0;
      }
      if ((&DAT_008e4ae0)[iVar3 * 0x26] != 0) {
        thunk_FUN_0156cd80(iVar3);
        (&DAT_008e4ae4)[iVar3 * 0x26] = 100;
      }
      if ((&DAT_008e4ae0)[iVar3 * 0x26] == 1) {
        FUN_0040e170(iVar3);
        if ((&DAT_008e4ae0)[iVar3 * 0x26] == 2) {
          FUN_0040e170(iVar3);
        }
      }
      if ((param_1 != '\0') && (DAT_008e4ba0 == 0)) break;
      if (DAT_008e4a58 == '\0') {
        if ((&DAT_008e4b78)[iVar3 * -0x26] == 0) {
          FUN_0040cba0(1 - iVar3);
        }
        if (((&DAT_008e4ae0)[iVar3 * 0x26] == 0) && (DAT_008e4a58 == '\0')) {
          FUN_0040cba0(iVar3);
        }
      }
      if ((DAT_008e4ae0 == 0) && (DAT_008e4b78 == 0)) break;
      iVar3 = 1 - iVar3;
      iVar2 = iVar2 + -1;
    }
    FUN_0040e460();
    DAT_00965538 = 0;
  }
  return;
}

