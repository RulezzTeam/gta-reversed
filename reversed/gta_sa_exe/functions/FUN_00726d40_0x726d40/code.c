/*
 * Decompiled function
 * Entry address: 0x726d40
 * Signature: undefined FUN_00726d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00725120 @ 0x725120 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: char | char
 */

void FUN_00726d40(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,char param_11)

{
  float *pfVar1;
  
  if (DAT_00b6f03c == 0) {
    pfVar1 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar1 = (float *)(DAT_00b6f03c + 0x30);
  }
  if (1.6 <= SQRT((param_2[1] - pfVar1[1]) * (param_2[1] - pfVar1[1]) +
                  (*param_2 - *pfVar1) * (*param_2 - *pfVar1) +
                  (param_2[2] - pfVar1[2]) * (param_2[2] - pfVar1[2]))) {
    if (param_11 != '\0') {
      FUN_00725120(param_1,5,param_2,param_3,param_4,param_5,param_6,DAT_008d5d8b,param_8,param_9,0,
                   0,0,0,0);
      return;
    }
    FUN_00725120(param_1,6,param_2,param_3,param_4,param_5,param_6,DAT_008d5d8b,param_8,param_9,0,0,
                 0,0,0);
  }
  return;
}

