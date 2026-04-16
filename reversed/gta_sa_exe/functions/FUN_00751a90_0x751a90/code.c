/*
 * Decompiled function
 * Entry address: 0x751a90
 * Signature: undefined FUN_00751a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

int FUN_00751a90(int param_1,float *param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)(param_1 + 0x18);
  *pfVar1 = *param_2;
  *(float *)(param_1 + 0x1c) = param_2[1];
  *(float *)(param_1 + 0x20) = param_2[2];
  *(float *)(param_1 + 0x24) = param_2[3];
  if ((*pfVar1 == *(float *)(param_1 + 0x1c)) && (*pfVar1 == *(float *)(param_1 + 0x20))) {
    *(undefined1 *)(param_1 + 3) = 1;
    return param_1;
  }
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}

