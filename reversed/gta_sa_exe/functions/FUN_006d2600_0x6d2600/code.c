/*
 * Decompiled function
 * Entry address: 0x6d2600
 * Signature: undefined FUN_006d2600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 */

float10 FUN_006d2600(float param_1,int param_2)

{
  if ((param_2 == 1) || (param_2 == 2)) {
    if (500.0 <= param_1) {
      if (param_1 < 950.0) {
        return (float10)param_1 - (float10)500.0;
      }
      if ((float10)1500.0 <= (float10)param_1) {
        return ((float10)param_1 - (float10)1000.0) + (float10)500.0;
      }
    }
  }
  else if (800.0 <= param_1) {
    return (float10)param_1 - (float10)800.0;
  }
  return (float10)-1.0;
}

