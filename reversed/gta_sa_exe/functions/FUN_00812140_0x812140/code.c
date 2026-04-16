/*
 * Decompiled function
 * Entry address: 0x812140
 * Signature: undefined FUN_00812140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00812140(int param_1)

{
  if (*(int *)(DAT_00c9ab74 + param_1) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(DAT_00c9ab74 + param_1) + 0x30);
}

