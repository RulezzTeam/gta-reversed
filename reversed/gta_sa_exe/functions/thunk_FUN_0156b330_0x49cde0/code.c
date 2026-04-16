/*
 * Decompiled function
 * Entry address: 0x49cde0
 * Signature: undefined thunk_FUN_0156b330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_0156b330(void)

{
  int iVar1;
  int iVar2;
  
  DAT_00a9ad74 = 0;
  iVar2 = DAT_00a9ad70;
  while (iVar2 != 0) {
    iVar1 = iVar2 * 8;
    iVar2 = iVar2 + -1;
    if (0xe4 < (byte)(&DAT_00a9a8bc)[iVar1]) {
      DAT_00a9ad74 = DAT_00a9ad74 + 1;
    }
  }
  return;
}

