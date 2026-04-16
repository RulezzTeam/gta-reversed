/*
 * Decompiled function
 * Entry address: 0x71d730
 * Signature: undefined FUN_0071d730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0071d730(float param_1)

{
  if (1.0 <= param_1) {
    _DAT_00c73c58 = 1.0;
    return;
  }
  if (param_1 <= 0.0) {
    _DAT_00c73c58 = 0.0;
    return;
  }
  _DAT_00c73c58 = param_1;
  return;
}

