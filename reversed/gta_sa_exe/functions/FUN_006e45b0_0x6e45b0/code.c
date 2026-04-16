/*
 * Decompiled function
 * Entry address: 0x6e45b0
 * Signature: undefined FUN_006e45b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_006e45b0(int param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int aiStack_80 [32];
  
  iVar7 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    param_1 = *(int *)(param_1 + 0x1c);
  }
  iVar6 = *(int *)(in_ECX + 0x1a0c);
  while (iVar2 = iVar6, iVar2 != 0) {
    iVar6 = *(int *)(iVar2 + 4);
    if ((iVar2 == param_1) || (*(int *)(iVar2 + 0x1c) == param_1)) {
      aiStack_80[iVar7] = iVar2;
      iVar7 = iVar7 + 1;
    }
  }
  iVar6 = 0;
  if (0 < iVar7) {
    do {
      pfVar5 = (float *)(DAT_00b6f03c + 0x30);
      if (DAT_00b6f03c == 0) {
        pfVar5 = (float *)&DAT_00b6f02c;
      }
      iVar2 = *(int *)(*(int *)(aiStack_80[iVar6] + 8) + 0x14);
      if (iVar2 == 0) {
        pfVar4 = (float *)(*(int *)(aiStack_80[iVar6] + 8) + 4);
      }
      else {
        pfVar4 = (float *)(iVar2 + 0x30);
      }
      fVar3 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
              (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
              (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
      if (fVar3 < 3600.0 != (fVar3 == 3600.0)) {
        return;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  iVar6 = 0;
  if (0 < iVar7) {
    do {
      piVar1 = aiStack_80 + iVar6;
      iVar6 = iVar6 + 1;
      *(undefined1 *)(*piVar1 + 0xd) = 1;
    } while (iVar6 < iVar7);
  }
  return;
}

