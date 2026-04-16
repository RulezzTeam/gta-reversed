/*
 * Decompiled function
 * Entry address: 0x7edb90
 * Signature: undefined FUN_007edb90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

float10 FUN_007edb90(float param_1)

{
  if (param_1 != 0.0) {
    param_1 = (float)(*(int *)(*(int *)(DAT_00c97934 + 4 + DAT_00c97b24) +
                              ((int)param_1 + 0x800U >> 0xc & 0xfff) * 4) +
                     (~((int)param_1 + 0x800U) >> 1 & 0x3fc00000));
  }
  return (float10)param_1;
}

