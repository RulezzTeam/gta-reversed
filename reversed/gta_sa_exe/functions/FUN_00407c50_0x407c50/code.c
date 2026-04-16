/*
 * Decompiled function
 * Entry address: 0x407c50
 * Signature: undefined FUN_00407c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00407c50(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (((((DAT_009654be == '\0') || (param_1 != 0)) ||
       ((&DAT_008e4cd0)[DAT_008a5ab0 * 0x14] != '\x01')) ||
      (iVar2 = DAT_008a5a9c, (&DAT_008e4cd0)[DAT_008a5a9c * 0x14] != '\x01')) &&
     ((iVar2 = (&DAT_008a5a8c)[DAT_00ba6718],
      (&DAT_008e4cd0)[(&DAT_008a5aa0)[DAT_00ba6718] * 0x14] != '\x01' ||
      ((&DAT_008e4cd0)[iVar2 * 0x14] != '\x01')))) {
    iVar2 = 5;
    if (param_1 != 0) {
      iVar2 = 4;
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      do {
        if (((&DAT_008e4cd0)[(&DAT_008a5aa0)[iVar1] * 0x14] == '\x01') &&
           ((&DAT_008e4cd0)[(&DAT_008a5a8c)[iVar1] * 0x14] == '\x01')) {
          return (&DAT_008a5a8c)[iVar1];
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
    iVar2 = -1;
  }
  return iVar2;
}

