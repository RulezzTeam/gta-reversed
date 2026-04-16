/*
 * Decompiled function
 * Entry address: 0x409c90
 * Signature: undefined FUN_00409c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015674c0 @ 0x407480 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 */

void FUN_00409c90(int param_1)

{
  int iVar1;
  
  while( true ) {
    iVar1 = param_1 * 0x14;
    (&DAT_008e4cc6)[iVar1] = (&DAT_008e4cc6)[iVar1] & 0xfb;
    if (((&DAT_008e4cc6)[iVar1] & 2) == 0) {
      if ((&DAT_008e4cd0)[iVar1] == '\x01') {
        if (*(short *)(&DAT_008e4cc0 + iVar1) == -1) {
          thunk_FUN_015674c0(DAT_008e4c60);
        }
      }
      else if (((&DAT_008e4cc6)[iVar1] & 8) == 0) {
        FUN_004089a0(param_1);
      }
    }
    if (19999 < param_1) break;
    param_1 = *(short *)((&DAT_00a9b0c8)[param_1] + 10) + 20000;
  }
  return;
}

