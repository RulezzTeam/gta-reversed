/*
 * Decompiled function
 * Entry address: 0x6a2f30
 * Signature: undefined FUN_006a2f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074dbc0 @ 0x74dbc0 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * TYPE: int | int
 */

void FUN_006a2f30(int param_1)

{
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0074dbc0(*(int *)(param_1 + 0x24),DAT_00c1bfd8);
    FUN_007f3820(DAT_00c1bfd8);
    DAT_00c1bfd8 = 0;
  }
  return;
}

