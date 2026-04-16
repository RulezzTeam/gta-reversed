/*
 * Decompiled function
 * Entry address: 0x5a2e60
 * Signature: undefined FUN_005a2e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_005a2e60(float param_1,float param_2,float param_3)

{
  float *pfVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 3;
  pfVar1 = (float *)(in_ECX + 8);
  do {
    iVar2 = iVar2 + -1;
    pfVar1[-2] = param_1 * pfVar1[-2];
    pfVar1[-1] = param_2 * pfVar1[-1];
    *pfVar1 = param_3 * *pfVar1;
    pfVar1 = pfVar1 + 4;
  } while (iVar2 != 0);
  return;
}

