/*
 * Decompiled function
 * Entry address: 0x409c10
 * Signature: undefined FUN_00409c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015674c0 @ 0x407480 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 */

void FUN_00409c10(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x14;
  (&DAT_008e4cc6)[iVar1] = (&DAT_008e4cc6)[iVar1] & 0xfd;
  if (((&DAT_008e4cc6)[iVar1] & 4) == 0) {
    if ((&DAT_008e4cd0)[iVar1] == '\x01') {
      if (*(short *)(&DAT_008e4cc0 + iVar1) == -1) {
        thunk_FUN_015674c0(DAT_008e4c60);
        return;
      }
    }
    else if (((&DAT_008e4cc6)[iVar1] & 8) == 0) {
      FUN_004089a0(param_1);
    }
  }
  return;
}

