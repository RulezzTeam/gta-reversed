/*
 * Decompiled function
 * Entry address: 0x4a1070
 * Signature: undefined FUN_004a1070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa3d0 @ 0x4aa3d0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_004a1070(float *param_1)

{
  float *pfVar1;
  int iVar2;
  
  if (DAT_00b6f03c == 0) {
    pfVar1 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar1 = (float *)(DAT_00b6f03c + 0x30);
  }
  if ((pfVar1[1] - param_1[1]) * (pfVar1[1] - param_1[1]) +
      (pfVar1[2] - param_1[2]) * (pfVar1[2] - param_1[2]) +
      (*pfVar1 - *param_1) * (*pfVar1 - *param_1) <= 625.0) {
    iVar2 = FUN_004a9be0("water_splash_big",param_1,0,0);
    if (iVar2 != 0) {
      FUN_004aa3d0();
    }
  }
  return;
}

