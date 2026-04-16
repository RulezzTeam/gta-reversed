/*
 * Decompiled function
 * Entry address: 0x5fb870
 * Signature: undefined FUN_005fb870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fb790 @ 0x5fb790 | (global)
 * TYPE: int | int
 */

void FUN_005fb870(int param_1)

{
  if ((&DAT_00c098e0)[param_1] != '\0') {
    (&DAT_00c098e0)[param_1] = 0;
    FUN_005fb790();
    return;
  }
  return;
}

