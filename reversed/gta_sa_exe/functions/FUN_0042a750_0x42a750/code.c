/*
 * Decompiled function
 * Entry address: 0x42a750
 * Signature: undefined FUN_0042a750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00423940 @ 0x423940 | (global)
 * CALLEE: FUN_00429a70 @ 0x429a70 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_0042a750(int param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
  float *pfStack_1c;
  float *pfStack_14;
  
  iVar8 = *(int *)(param_1 + 0x41c);
  if (*(int *)(iVar8 + 0x14) == 0) {
    pfVar4 = (float *)(iVar8 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
  }
  pfVar10 = (float *)(param_1 + 0x3ec);
  *pfVar10 = *pfVar4;
  *(float *)(param_1 + 0x3f0) = pfVar4[1];
  *(float *)(param_1 + 0x3f4) = pfVar4[2];
  if (*(char *)(param_1 + 0x3da) != '\0') {
    if (*(int *)(iVar8 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar8 + 0x14));
    }
    fVar2 = *(float *)(*(int *)(iVar8 + 0x14) + 0x14);
    fVar1 = (float)(int)*(char *)(param_1 + 0x3da);
    *pfVar10 = *(float *)(*(int *)(iVar8 + 0x14) + 0x10) * fVar1 + *pfVar10;
    *(float *)(param_1 + 0x3f0) = fVar2 * fVar1 + *(float *)(param_1 + 0x3f0);
    *(float *)(param_1 + 0x3f4) = fVar1 * 0.0 + *(float *)(param_1 + 0x3f4);
  }
  iVar6 = *(int *)(param_1 + 0x14);
  iVar8 = iVar6 + 0x30;
  if (iVar6 == 0) {
    iVar8 = param_1 + 4;
    pfVar4 = (float *)(param_1 + 4);
  }
  else {
    pfVar4 = (float *)(iVar6 + 0x30);
  }
  fVar14 = (float10)FUN_0053cc70(*pfVar10 - *pfVar4,
                                 *(float *)(param_1 + 0x3f0) - *(float *)(iVar8 + 4));
  iVar8 = *(int *)(param_1 + 0x41c);
  if (*(int *)(iVar8 + 0x14) == 0) {
    pfVar4 = (float *)(iVar8 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    pfStack_1c = (float *)(param_1 + 4);
  }
  else {
    pfStack_1c = (float *)(iVar6 + 0x30);
  }
  if (*(int *)(iVar8 + 0x14) == 0) {
    pfVar10 = (float *)(iVar8 + 4);
  }
  else {
    pfVar10 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
  }
  if (iVar6 == 0) {
    pfStack_14 = (float *)(param_1 + 4);
  }
  else {
    pfStack_14 = (float *)(iVar6 + 0x30);
  }
  iVar5 = *(int *)(iVar8 + 0x14) + 0x30;
  if (*(int *)(iVar8 + 0x14) == 0) {
    iVar5 = iVar8 + 4;
  }
  iVar12 = iVar6 + 0x30;
  if (iVar6 == 0) {
    iVar12 = param_1 + 4;
  }
  iVar13 = *(int *)(iVar8 + 0x14) + 0x30;
  if (*(int *)(iVar8 + 0x14) == 0) {
    iVar13 = iVar8 + 4;
  }
  iVar11 = iVar6 + 0x30;
  if (iVar6 == 0) {
    iVar11 = param_1 + 4;
  }
  fVar2 = SQRT((*pfVar10 - *pfStack_14) * (*pfVar4 - *pfStack_1c) +
               (*(float *)(iVar5 + 4) - *(float *)(iVar12 + 4)) *
               (*(float *)(iVar13 + 4) - *(float *)(iVar11 + 4)));
  if (*(int *)(iVar8 + 0x14) == 0) {
    iVar6 = iVar8 + 4;
  }
  else {
    iVar6 = *(int *)(iVar8 + 0x14) + 0x30;
  }
  fVar1 = *(float *)(iVar6 + 8);
  if (fVar1 <= 6.0) {
    fVar1 = 6.0;
  }
  *(float *)(param_1 + 0x9a8) = fVar1;
  if (50.0 < fVar2) {
    if (fVar1 <= 25.0) {
      fVar1 = 25.0;
    }
    *(float *)(param_1 + 0x9a8) = fVar1;
  }
  if (*(float *)(param_1 + 0x954) < 0.0) {
    FUN_00429a70(param_1,(float)fVar14,fVar2,1);
  }
  else {
    if (*(int *)(iVar8 + 0x14) == 0) {
      puVar9 = (undefined4 *)(iVar8 + 4);
    }
    else {
      puVar9 = (undefined4 *)(*(int *)(iVar8 + 0x14) + 0x30);
    }
    FUN_00423940(param_1,*(undefined4 *)(param_1 + 0x954),*puVar9,puVar9[1],puVar9[2],1);
  }
  if ((*(byte *)(param_1 + 0x3db) & 0x20) != 0) {
    iVar8 = *(int *)(param_1 + 0x41c);
    pfVar4 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
    if (*(int *)(iVar8 + 0x14) == 0) {
      pfVar4 = (float *)(iVar8 + 4);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar10 = (float *)(param_1 + 4);
    }
    else {
      pfVar10 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    if (SQRT((*pfVar10 - *pfVar4) * (*pfVar10 - *pfVar4) +
             (pfVar10[1] - pfVar4[1]) * (pfVar10[1] - pfVar4[1])) < 25.0) {
      bVar3 = *(byte *)(iVar8 + 0x36) & 7;
      if (bVar3 == 2) {
        bVar3 = *(byte *)(iVar8 + 0x36) >> 3;
        if ((bVar3 == 2) || (bVar3 == 3)) {
          *(undefined1 *)(iVar8 + 0x3ba) = 1;
          *(undefined1 *)(iVar8 + 0x3d0) = 100;
          *(undefined1 *)(iVar8 + 0x3b9) = 2;
          *(byte *)(iVar8 + 0x36) = *(byte *)(iVar8 + 0x36) & 7 | 0x18;
        }
      }
      else if (((bVar3 == 3) && (piVar7 = (int *)FUN_00681720(), piVar7 != (int *)0x0)) &&
              (iVar8 = (**(code **)(*piVar7 + 0x10))(), iVar8 == 0x390)) {
        piVar7[3] = 7;
      }
      *(byte *)(param_1 + 0x3db) = *(byte *)(param_1 + 0x3db) & 0xdf;
    }
  }
  if (((char)*(byte *)(param_1 + 0x3db) < '\0') &&
     (*(int *)(param_1 + 0x430) + 50000U < DAT_00b7cb84)) {
    *(byte *)(param_1 + 0x3db) = *(byte *)(param_1 + 0x3db) & 0x7f;
    *(undefined1 *)(param_1 + 0x3ba) = 0x2a;
  }
  if ((*(char *)(param_1 + 0x3ba) == ')') && (*(float *)(param_1 + 0x4c0) < 300.0)) {
    *(undefined1 *)(param_1 + 0x3ba) = 0x2a;
  }
  return;
}

