/*
 * Decompiled function
 * Entry address: 0x406370
 * Signature: undefined FUN_00406370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85807c | (global)
 * CALLEE: ? @ 0x858078 | (global)
 * TYPE: int | int
 */

void FUN_00406370(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_008e3fe4 != 0) {
    LocalFree(DAT_008e3fec);
    CloseHandle(DAT_008e4004);
    CloseHandle(DAT_008e4008);
    iVar1 = 0;
    if (0 < DAT_008e4090) {
      iVar2 = 0;
      do {
        CloseHandle(*(HANDLE *)(iVar2 + 0x14 + (int)DAT_008e3ffc));
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x30;
      } while (iVar1 < DAT_008e4090);
    }
  }
  LocalFree(DAT_008e3ffc);
  return;
}

