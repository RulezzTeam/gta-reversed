/*
 * Decompiled function
 * Entry address: 0x541f40
 * Signature: undefined FUN_00541f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_00541f40(float param_1)

{
  if (!NAN(param_1) && param_1 < 1e-05 != (param_1 == 1e-05)) {
    DAT_00b7cb5c = 1e-05;
    return;
  }
  DAT_00b7cb5c = param_1;
  return;
}

