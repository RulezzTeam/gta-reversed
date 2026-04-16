/*
 * Decompiled function
 * Entry address: 0x7efac0
 * Signature: undefined FUN_007efac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007efac0(int param_1)

{
  if (param_1 != 0) {
    *(int *)(DAT_00c9c078 + DAT_00c97b24) = param_1;
    return *(undefined4 *)(DAT_00c9c078 + DAT_00c97b24);
  }
  *(undefined4 *)(DAT_00c9c078 + DAT_00c97b24) = *(undefined4 *)(DAT_00c9c078 + 0x1c + DAT_00c97b24)
  ;
  return *(undefined4 *)(DAT_00c9c078 + DAT_00c97b24);
}

