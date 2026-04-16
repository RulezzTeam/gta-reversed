/*
 * Decompiled function
 * Entry address: 0x69ed80
 * Signature: undefined FUN_0069ed80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069ebe0 @ 0x69ebe0 | (global)
 * TYPE: int | int
 */

void FUN_0069ed80(int param_1)

{
  if ((&DAT_00c1a970)[param_1 * 0x30] != 0) {
    FUN_0069ebe0((&DAT_00c1a970)[param_1 * 0x30]);
  }
  (&DAT_00baa3dc)[param_1] = 0;
  (&DAT_00baacc0)[param_1 * 0x80] = 0;
  return;
}

