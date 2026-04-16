/*
 * Decompiled function
 * Entry address: 0x605550
 * Signature: undefined FUN_00605550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00544850 @ 0x544850 | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00605550(int param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int *in_ECX;
  float *pfVar5;
  float10 fVar6;
  
  if ((((*(byte *)(param_1 + 0x36) & 7) != 3) || (cVar3 = FUN_005df8f0(), cVar3 == '\0')) ||
     (fVar6 = (float10)FUN_00544850(), (float10)_DAT_008d2380 < fVar6)) {
    fVar6 = (float10)_DAT_008d2380;
  }
  else {
    iVar1 = *(int *)(*in_ECX + 0x14);
    if (iVar1 == 0) {
      pfVar5 = (float *)(*in_ECX + 4);
    }
    else {
      pfVar5 = (float *)(iVar1 + 0x30);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar2 = SQRT((pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
                 (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
                 (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2])) - 0.7;
    fVar6 = fVar6 * fVar6 -
            ((float10)fVar2 / (float10)_DAT_008d2384) * (float10)_DAT_008d2380 *
            (float10)_DAT_008d2380;
    if (fVar6 <= (float10)0.0) {
      fVar6 = fVar6 * fVar6 -
              ((float10)fVar2 / (float10)_DAT_008d2388) * (float10)_DAT_008d2380 *
              (float10)_DAT_008d2380;
      if (fVar6 <= (float10)0.0) {
        return (float10)0.0;
      }
      return fVar6 * (float10)-1.0;
    }
  }
  return fVar6;
}

