/*
 * Decompiled function
 * Entry address: 0x45a1e0
 * Signature: undefined FUN_0045a1e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_0045a1e0(int param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fStack_1c;
  
  iVar2 = 0;
  fStack_1c = 999999.9;
  if (0 < (int)(&DAT_0097d780)[param_1]) {
    pfVar3 = (float *)((&DAT_0097d800)[param_1] + 0x18);
    do {
      fVar1 = SQRT((param_2 - pfVar3[-1]) * (param_2 - pfVar3[-1]) +
                   (param_3 - *pfVar3) * (param_3 - *pfVar3) +
                   (param_4 - pfVar3[1]) * (param_4 - pfVar3[1]));
      if (fVar1 < fStack_1c) {
        (&DAT_0097d7c0)[param_1] = iVar2;
        fStack_1c = fVar1;
      }
      iVar2 = iVar2 + 0x20;
      pfVar3 = pfVar3 + 8;
    } while (iVar2 < (int)(&DAT_0097d780)[param_1]);
  }
  return;
}

