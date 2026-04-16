/*
 * Decompiled function
 * Entry address: 0x69b1b0
 * Signature: undefined FUN_0069b1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

int FUN_0069b1b0(float param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  
  fVar1 = 1e+07;
  iVar5 = -1;
  if (0 < DAT_00c1a318) {
    pfVar4 = (float *)&DAT_00c1a324;
    iVar3 = 0;
    do {
      if ((*(char *)((int)&DAT_00c1a43c + iVar3) == '\0') &&
         (fVar2 = SQRT((pfVar4[-2] - param_1) * (pfVar4[-2] - param_1) +
                       (pfVar4[-1] - param_2) * (pfVar4[-1] - param_2) +
                       (*pfVar4 - param_3) * (*pfVar4 - param_3)), fVar2 < fVar1)) {
        iVar5 = iVar3;
        fVar1 = fVar2;
      }
      iVar3 = iVar3 + 1;
      pfVar4 = pfVar4 + 3;
    } while (iVar3 < DAT_00c1a318);
  }
  *param_4 = fVar1 + *param_4;
  return iVar5;
}

