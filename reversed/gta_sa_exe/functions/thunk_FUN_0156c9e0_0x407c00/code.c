/*
 * Decompiled function
 * Entry address: 0x407c00
 * Signature: undefined thunk_FUN_0156c9e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int thunk_FUN_0156c9e0(void)

{
  int iVar1;
  
  iVar1 = (&DAT_008a5aa0)[DAT_00ba6718];
  if ((&DAT_008e4cd0)[iVar1 * 0x14] != '\x01') {
    iVar1 = 0;
    do {
      if ((&DAT_008e4cd0)[(&DAT_008a5aa0)[iVar1] * 0x14] == '\x01') {
        return (&DAT_008a5aa0)[iVar1];
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
    iVar1 = -1;
  }
  return iVar1;
}

