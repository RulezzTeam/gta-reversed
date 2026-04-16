/*
 * Decompiled function
 * Entry address: 0x7fad30
 * Signature: undefined FUN_007fad30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

undefined4 FUN_007fad30(int param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 6;
  pfVar1 = (float *)(param_1 + 0x94);
  do {
    if (-param_2[3] <
        (pfVar1[2] * param_2[2] + *pfVar1 * *param_2 + pfVar1[1] * param_2[1]) - pfVar1[3]) {
      return 0;
    }
    pfVar1 = pfVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}

