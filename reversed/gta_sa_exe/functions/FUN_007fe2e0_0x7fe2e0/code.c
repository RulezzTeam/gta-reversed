/*
 * Decompiled function
 * Entry address: 0x7fe2e0
 * Signature: undefined FUN_007fe2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_007fe2e0(int param_1)

{
  if (param_1 != DAT_00c9a4d8) {
    DAT_00c99390 = *(undefined4 *)(&DAT_008849c4 + param_1 * 4);
    if (DAT_00c99394 == 0) {
      DAT_00c99394 = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x38;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    DAT_00c9a4d8 = param_1;
  }
  return 1;
}

