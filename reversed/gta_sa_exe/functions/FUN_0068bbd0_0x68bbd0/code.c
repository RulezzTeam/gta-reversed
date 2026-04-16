/*
 * Decompiled function
 * Entry address: 0x68bbd0
 * Signature: undefined FUN_0068bbd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00563060 @ 0x563060 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 */

undefined4 FUN_0068bbd0(int param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  
  iVar8 = 0;
  fVar3 = 3.4028235e+38;
  if (DAT_00b7cd98 != 0) {
    pfVar7 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar7 = (float *)(param_1 + 4);
    }
    if (*(int *)(DAT_00b7cd98 + 0x14) == 0) {
      pfVar6 = (float *)(DAT_00b7cd98 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)(DAT_00b7cd98 + 0x14) + 0x30);
    }
    fVar4 = (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
            (*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7) +
            (pfVar6[2] - pfVar7[2]) * (pfVar6[2] - pfVar7[2]);
    fVar3 = 3.4028235e+38;
    if (fVar4 < 3.4028235e+38) {
      if ((*(uint *)(DAT_00b7cd98 + 0x46c) & 0x100) != 0) {
        iVar2 = *(int *)(DAT_00b7cd98 + 0x58c);
        fVar3 = 3.4028235e+38;
        if (16.0 <= (*(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x4c) +
                    *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x48) +
                    *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x44)) * fVar4) goto LAB_0068bc8f;
      }
      iVar8 = DAT_00b7cd98;
      fVar3 = fVar4;
    }
  }
LAB_0068bc8f:
  if (DAT_00b7cf28 != 0) {
    pfVar7 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar7 = (float *)(param_1 + 4);
    }
    if (*(int *)(DAT_00b7cf28 + 0x14) == 0) {
      pfVar6 = (float *)(DAT_00b7cf28 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)(DAT_00b7cf28 + 0x14) + 0x30);
    }
    fVar4 = (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
            (*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7) +
            (pfVar6[2] - pfVar7[2]) * (pfVar6[2] - pfVar7[2]);
    if ((fVar4 < fVar3) &&
       (((*(uint *)(DAT_00b7cf28 + 0x46c) & 0x100) == 0 ||
        (iVar2 = *(int *)(DAT_00b7cf28 + 0x58c),
        (*(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x4c) +
        *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x48) +
        *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x44)) * fVar4 < 16.0)))) {
      iVar8 = DAT_00b7cf28;
    }
  }
  piVar1 = (int *)(in_ECX + 0x14);
  if (*piVar1 != 0) {
    FUN_00571a00(piVar1);
  }
  FUN_0056e230(0xffffffff);
  if ((iVar8 != 0) && (cVar5 = FUN_00563060(param_1), cVar5 != '\0')) {
    *piVar1 = iVar8;
    FUN_00571b70(piVar1);
    return 1;
  }
  *piVar1 = 0;
  return 0;
}

