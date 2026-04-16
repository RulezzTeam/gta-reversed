/*
 * Decompiled function
 * Entry address: 0x700be0
 * Signature: undefined FUN_00700be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_00700be0(float param_1)

{
  if (param_1 < 0.0) {
    DAT_00c402c8 = 0.0;
    return;
  }
  if (1.0 < param_1) {
    DAT_00c402c8 = 1.0;
    return;
  }
  DAT_00c402c8 = param_1;
  return;
}

