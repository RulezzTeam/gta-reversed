/*
 * Decompiled function
 * Entry address: 0x407d50
 * Signature: undefined FUN_00407d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 */

int FUN_00407d50(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00ba6718;
  iVar2 = *(int *)(&DAT_008a5af4 + DAT_00965524 * 4);
  if ((&DAT_008e4cd0)[iVar2 * 0x14] == '\0') {
    if (DAT_00ba6718 != 0) {
      _rand();
      iVar2 = FUN_00821b40();
      DAT_00965524 = (iVar1 * 2 - iVar2) + -2;
    }
    iVar2 = *(int *)(&DAT_008a5af4 + DAT_00965524 * 4);
  }
  return iVar2;
}

