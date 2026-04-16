/*
 * Decompiled function
 * Entry address: 0x6e6ca0
 * Signature: undefined FUN_006e6ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e5810 @ 0x6e5810 | (global)
 * TYPE: int | int
 */

void FUN_006e6ca0(int param_1,int param_2)

{
  if (-1 < param_1) {
    if (((-1 < param_2) && (param_1 < 0xc)) && (param_2 < 0xc)) {
      FUN_006e5810(param_1,param_2,DAT_00b72914 != 0);
    }
    if (((0 < param_1) && (0 < param_2)) && ((param_1 < 0xb && (param_2 < 0xb)))) {
      return;
    }
  }
  if (DAT_00c215ec < 0x46) {
    (&DAT_00c21560)[DAT_00c215ec] = (short)param_1;
    (&DAT_00c214d0)[DAT_00c215ec] = (short)param_2;
    DAT_00c215ec = DAT_00c215ec + 1;
  }
  return;
}

