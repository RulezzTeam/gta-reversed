/*
 * Decompiled function
 * Entry address: 0x7fad90
 * Signature: undefined FUN_007fad90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

undefined4 FUN_007fad90(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  
  pfVar1 = (float *)(param_1 + 0x94);
  iVar2 = 6;
  do {
    if (pfVar1[3] <
        pfVar1[2] * *(float *)(param_2 + (uint)*(byte *)((int)pfVar1 + 0x12) * -0xc + 0x14) +
        *(float *)(param_2 + (uint)*(byte *)(pfVar1 + 4) * -0xc + 0xc) * *pfVar1 +
        pfVar1[1] * *(float *)(param_2 + (uint)*(byte *)((int)pfVar1 + 0x11) * -0xc + 0x10)) {
      return 0;
    }
    pfVar1 = pfVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}

