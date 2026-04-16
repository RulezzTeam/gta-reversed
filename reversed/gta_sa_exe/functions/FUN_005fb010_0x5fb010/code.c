/*
 * Decompiled function
 * Entry address: 0x5fb010
 * Signature: undefined FUN_005fb010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_005fb010(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  
  fVar3 = 0.0;
  iVar1 = *(int *)(in_ECX + 0x28);
  if (iVar1 != 0) {
    piVar8 = (int *)(in_ECX + 0xc);
    iVar7 = 7;
    do {
      iVar2 = *piVar8;
      if (iVar2 != 0) {
        pfVar6 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
        if (*(int *)(iVar1 + 0x14) == 0) {
          pfVar6 = (float *)(iVar1 + 4);
        }
        if (*(int *)(iVar2 + 0x14) == 0) {
          pfVar5 = (float *)(iVar2 + 4);
        }
        else {
          pfVar5 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
        }
        fVar4 = SQRT((pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
                     (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
                     (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]));
        if (fVar3 <= fVar4) {
          fVar3 = fVar4;
        }
      }
      piVar8 = piVar8 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}

