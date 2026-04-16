/*
 * Decompiled function
 * Entry address: 0x4a0d75
 * Signature: undefined FUN_004a0d75(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa3d0 @ 0x4aa3d0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_004a0d75(float *param_1)

{
  int in_EAX;
  float *pfVar1;
  int iVar2;
  
  if (in_EAX == 0) {
    pfVar1 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar1 = (float *)(in_EAX + 0x30);
  }
  if ((pfVar1[1] - param_1[1]) * (pfVar1[1] - param_1[1]) +
      (pfVar1[2] - param_1[2]) * (pfVar1[2] - param_1[2]) +
      (*pfVar1 - *param_1) * (*pfVar1 - *param_1) <= 625.0) {
    iVar2 = FUN_004a9be0("water_hydrant",param_1,0,0);
    if (iVar2 != 0) {
      FUN_004aa3d0();
    }
  }
  return;
}

