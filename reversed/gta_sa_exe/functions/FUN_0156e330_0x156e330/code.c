/*
 * Decompiled function
 * Entry address: 0x156e330
 * Signature: undefined FUN_0156e330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0156e330(int param_1)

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

