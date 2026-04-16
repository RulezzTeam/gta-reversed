/*
 * Decompiled function
 * Entry address: 0x72c8b0
 * Signature: undefined FUN_0072c8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_0072c8b0(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  float *pfVar1;
  
  if (DAT_00c81450 < 0x10) {
    if (DAT_00b6f03c == 0) {
      pfVar1 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar1 = (float *)(DAT_00b6f03c + 0x30);
    }
    if (SQRT((param_1 - *pfVar1) * (param_1 - *pfVar1) +
             (param_2 - pfVar1[1]) * (param_2 - pfVar1[1]) +
             (param_3 - pfVar1[2]) * (param_3 - pfVar1[2])) < 200.0) {
      (&DAT_00c81458)[DAT_00c81450 * 5] = param_1;
      (&DAT_00c8145c)[DAT_00c81450 * 5] = param_2;
      (&DAT_00c81460)[DAT_00c81450 * 5] = param_3;
      (&DAT_00c81464)[DAT_00c81450 * 5] = param_4;
      (&DAT_00c81468)[DAT_00c81450 * 5] = param_5;
      DAT_00c81450 = DAT_00c81450 + 1;
    }
  }
  return;
}

