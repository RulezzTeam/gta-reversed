/*
 * Decompiled function
 * Entry address: 0x49acd0
 * Signature: undefined thunk_FUN_0156ac70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_0156ac70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < DAT_00a9a7d0) {
    do {
      if (param_1 == (&DAT_00a98650)[iVar1 * 2]) break;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00a9a7d0);
  }
  if ((iVar1 != DAT_00a9a7d0) && (iVar2 = DAT_00a9a7d0 + -1, DAT_00a9a7d0 = iVar2, 0 < iVar2)) {
    (&DAT_00a98650)[iVar1 * 2] = (&DAT_00a98650)[iVar2 * 2];
    (&DAT_00a98654)[iVar1 * 2] = (&DAT_00a98654)[iVar2 * 2];
  }
  return;
}

