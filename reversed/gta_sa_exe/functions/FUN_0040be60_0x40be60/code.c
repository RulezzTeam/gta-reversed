/*
 * Decompiled function
 * Entry address: 0x40be60
 * Signature: undefined FUN_0040be60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015674c0 @ 0x407480 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 */

void FUN_0040be60(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = &DAT_008e4c00;
  do {
    iVar2 = *piVar3;
    switch(iVar2) {
    case 0x57:
    case 0xf4:
    case 0xf6:
    case 0x100:
    case 0x101:
      iVar1 = iVar2 * 0x14;
      (&DAT_008e4cc6)[iVar1] = (&DAT_008e4cc6)[iVar1] & 0xfd;
      if (((&DAT_008e4cc6)[iVar1] & 4) == 0) {
        if ((&DAT_008e4cd0)[iVar1] == '\x01') {
          if (*(short *)(&DAT_008e4cc0 + iVar1) == -1) {
            thunk_FUN_015674c0(DAT_008e4c60);
          }
        }
        else if (((&DAT_008e4cc6)[iVar1] & 8) == 0) {
          FUN_004089a0(iVar2);
        }
      }
      iVar1 = *(short *)((&DAT_00a9b0c8)[*piVar3] + 10) + 20000;
      iVar2 = iVar1 * 0x14;
      (&DAT_008e4cc6)[iVar2] = (&DAT_008e4cc6)[iVar2] & 0xfd;
      if (((&DAT_008e4cc6)[iVar2] & 4) == 0) {
        if ((&DAT_008e4cd0)[iVar2] == '\x01') {
          if (*(short *)(&DAT_008e4cc0 + iVar2) == -1) {
            thunk_FUN_015674c0(DAT_008e4c60);
          }
        }
        else if (((&DAT_008e4cc6)[iVar2] & 8) == 0) {
          FUN_004089a0(iVar1);
        }
      }
      DAT_008e4bb0 = DAT_008e4bb0 + -1;
      *piVar3 = -1;
    }
    piVar3 = piVar3 + 1;
  } while ((int)piVar3 < 0x8e4c20);
  return;
}

