/*
 * Decompiled function
 * Entry address: 0x5a2f80
 * Signature: undefined FUN_005a2f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

undefined4
FUN_005a2f80(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,undefined4 param_8,float param_9,float param_10,undefined4 param_11,
            float param_12,float param_13,float param_14,float *param_15)

{
  float fVar1;
  
  fVar1 = (param_3 - param_1) * (param_7 - param_4) + (param_4 - param_2) * (param_3 - param_6);
  if (!NAN(fVar1) && fVar1 < 0.0 != (fVar1 == 0.0)) {
    fVar1 = (param_6 - param_1) * (param_10 - param_7) + (param_7 - param_2) * (param_6 - param_9);
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      fVar1 = (param_10 - param_2) * (param_9 - param_3) +
              (param_9 - param_1) * (param_4 - param_10);
      if (fVar1 < 0.0 != (fVar1 == 0.0)) {
        *param_15 = ((-(param_12 * param_1) - param_13 * param_2) -
                    -(param_12 * param_3 + param_13 * param_4 + param_5 * param_14)) / param_14;
        return 1;
      }
    }
  }
  return 0;
}

