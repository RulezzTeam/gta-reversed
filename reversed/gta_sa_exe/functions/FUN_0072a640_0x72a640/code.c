/*
 * Decompiled function
 * Entry address: 0x72a640
 * Signature: undefined FUN_0072a640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0072a640(float *param_1)

{
  float *pfVar1;
  float fStack_c;
  float fStack_8;
  
  if (DAT_00b6f03c == 0) {
    pfVar1 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar1 = (float *)(DAT_00b6f03c + 0x30);
  }
  fStack_c = *pfVar1;
  fStack_8 = pfVar1[1];
  if (param_1 != (float *)0x0) {
    fStack_c = *param_1;
    fStack_8 = param_1[1];
  }
  if ((1000.0 < fStack_c) && (910.0 < fStack_8)) {
    DAT_00c81314 = 3;
    return;
  }
  if ((-850.0 < fStack_c) && ((fStack_c < 1000.0 && (1280.0 < fStack_8)))) {
    DAT_00c81314 = 4;
    return;
  }
  if ((fStack_c < -1430.0) && ((-580.0 < fStack_8 && (fStack_8 < 1430.0)))) {
    DAT_00c81314 = 2;
    return;
  }
  if ((fStack_c <= 250.0) ||
     (((3000.0 <= fStack_c || (fStack_8 <= -3000.0)) || (DAT_00c81314 = 1, -850.0 <= fStack_8)))) {
    DAT_00c81314 = 0;
  }
  return;
}

