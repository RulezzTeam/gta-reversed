/*
 * Decompiled function
 * Entry address: 0x71db30
 * Signature: undefined FUN_0071db30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

undefined4
FUN_0071db30(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8)

{
  if (((param_3 - param_5) * param_8 - (param_4 - param_6) * param_7) *
      ((param_1 - param_5) * param_8 - (param_2 - param_6) * param_7) < 0.0) {
    return 1;
  }
  return 0;
}

