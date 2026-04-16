/*
 * Decompiled function
 * Entry address: 0x40baa0
 * Signature: undefined FUN_0040baa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015674c0 @ 0x407480 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 */

void FUN_0040baa0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_1) {
    do {
      iVar2 = (&DAT_008e4c00)[iVar3];
      if (-1 < iVar2) {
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
        iVar1 = *(short *)((&DAT_00a9b0c8)[(&DAT_008e4c00)[iVar3]] + 10) + 20000;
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
        (&DAT_008e4c00)[iVar3] = 0xffffffff;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return;
}

