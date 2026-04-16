/*
 * Decompiled function
 * Entry address: 0x49cc60
 * Signature: undefined thunk_FUN_0156e900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_0156e900(void)

{
  int iVar1;
  
  iVar1 = DAT_00a9ad70;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    (&DAT_00a9a8c4)[iVar1 * 8] = 0;
  }
  DAT_00a9ad74 = 0;
  return;
}

