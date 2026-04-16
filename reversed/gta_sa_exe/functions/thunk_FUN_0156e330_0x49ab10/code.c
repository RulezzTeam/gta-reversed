/*
 * Decompiled function
 * Entry address: 0x49ab10
 * Signature: undefined thunk_FUN_0156e330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int thunk_FUN_0156e330(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&DAT_00a97d90)[iVar1] == param_1) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x230);
  return -1;
}

