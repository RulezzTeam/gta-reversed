/*
 * Decompiled function
 * Entry address: 0x6f6bd0
 * Signature: undefined FUN_006f6bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

int FUN_006f6bd0(float param_1,float param_2,float param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fStack_20;
  int iStack_1c;
  
  fStack_20 = 99999.9;
  iVar7 = 0;
  do {
    iVar5 = 0;
    if (0 < (int)(&DAT_00c38014)[iVar7]) {
      iVar6 = 0;
      do {
        iVar4 = (&DAT_00c38024)[iVar7] + iVar6;
        fVar1 = param_1 - (float)(int)*(short *)((&DAT_00c38024)[iVar7] + iVar6) * 0.125;
        fVar2 = param_2 - (float)(int)*(short *)(iVar4 + 2) * 0.125;
        fVar3 = param_3 - (float)(int)*(short *)(iVar4 + 4) * 0.125;
        fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
        if (fVar1 < fStack_20) {
          *param_4 = iVar7;
          iStack_1c = iVar5;
          fStack_20 = fVar1;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 10;
      } while (iVar5 < (int)(&DAT_00c38014)[iVar7]);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 4);
  return iStack_1c;
}

