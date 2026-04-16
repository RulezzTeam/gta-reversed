/*
 * Decompiled function
 * Entry address: 0x406690
 * Signature: undefined FUN_00406690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156cd80 @ 0x406460 | (global)
 * CALLEE: ? @ 0x85809c | (global)
 * CALLEE: ? @ 0x858078 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_00406690(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar2 = 0;
  if (0 < DAT_008e4090) {
    do {
      thunk_FUN_0156cd80(iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_008e4090);
  }
  iVar2 = 0;
  if (0 < DAT_008e4094) {
    puVar3 = &DAT_008e4098;
    do {
      SetLastError(0);
      if ((HANDLE)(&DAT_008e4010)[iVar2] != (HANDLE)0x0) {
        CloseHandle((HANDLE)(&DAT_008e4010)[iVar2]);
      }
      iVar1 = DAT_008e4094;
      (&DAT_008e4010)[iVar2] = 0;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x40;
    } while (iVar2 < iVar1);
  }
  DAT_008e4094 = 0;
  return;
}

