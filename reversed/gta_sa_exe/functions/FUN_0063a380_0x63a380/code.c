/*
 * Decompiled function
 * Entry address: 0x63a380
 * Signature: undefined FUN_0063a380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00541040 @ 0x541040 | (global)
 * CALLEE: FUN_005410c0 @ 0x5410c0 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_00540080 @ 0x540080 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0063a380(int param_1,float param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int *in_ECX;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  
  if (in_ECX[3] == 0) {
    return;
  }
  if (*(int *)(in_ECX[3] + 0x594) == 3) {
    return;
  }
  FUN_0053fb70(0);
  if (*(int *)(param_1 + 0x598) == 1) {
    FUN_0053fb70(1);
  }
  iVar6 = (**(code **)(*in_ECX + 8))();
  if (iVar6 == 0) {
    return;
  }
  piVar7 = (int *)(**(code **)(*in_ECX + 8))();
  iVar6 = (**(code **)(*piVar7 + 0x10))();
  if (iVar6 != 0x322) {
    piVar7 = (int *)(**(code **)(*in_ECX + 8))();
    iVar6 = (**(code **)(*piVar7 + 0x10))();
    if (iVar6 != 0x322) {
      piVar7 = (int *)(**(code **)(*in_ECX + 8))();
      iVar6 = (**(code **)(*piVar7 + 0x10))();
      if (iVar6 != 0x324) {
        piVar7 = (int *)(**(code **)(*in_ECX + 8))();
        iVar6 = (**(code **)(*piVar7 + 0x10))();
        if (iVar6 != 0x334) {
          piVar7 = (int *)(**(code **)(*in_ECX + 8))();
          iVar6 = (**(code **)(*piVar7 + 0x10))();
          if (iVar6 != 0x327) {
            piVar7 = (int *)(**(code **)(*in_ECX + 8))();
            iVar6 = (**(code **)(*piVar7 + 0x10))();
            if (iVar6 != 0x328) {
              return;
            }
          }
        }
      }
    }
  }
  sVar5 = FUN_00541040(param_1);
  if ((20.0 < ABS((float)(int)sVar5)) ||
     (sVar5 = FUN_005410c0(param_1), 20.0 < ABS((float)(int)sVar5))) {
    *(undefined1 *)((int)in_ECX + 0x29) = 3;
  }
  else {
    sVar5 = FUN_005403f0();
    if (sVar5 == 0) {
      sVar5 = FUN_00540080();
      if (sVar5 != 0) {
        *(undefined1 *)((int)in_ECX + 0x29) = 1;
      }
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x29) = 2;
    }
  }
  if (*(char *)((int)in_ECX + 0x29) == '\x03') {
    return;
  }
  iVar6 = in_ECX[3];
  iVar2 = *(int *)(iVar6 + 0x14);
  if (iVar2 == 0) {
    fVar10 = (float10)*(float *)(iVar6 + 0x10);
  }
  else {
    fVar10 = (float10)fpatan(-(float10)*(float *)(iVar2 + 0x10),(float10)*(float *)(iVar2 + 0x14));
  }
  pfVar3 = *(float **)(iVar6 + 0x14);
  pfVar9 = pfVar3 + 0xc;
  if (pfVar3 == (float *)0x0) {
    pfVar9 = (float *)(iVar6 + 4);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar8 = (float *)(param_1 + 4);
  }
  else {
    pfVar8 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar11 = ((float10)*pfVar8 - (float10)*pfVar9) * (float10)*pfVar3 +
           ((float10)pfVar8[1] - (float10)pfVar9[1]) * (float10)pfVar3[1] +
           ((float10)pfVar8[2] - (float10)pfVar9[2]) * (float10)pfVar3[2];
  fVar12 = (float10)fpatan(fVar11,(float10)param_2);
  iVar6 = FUN_00535300();
  fVar4 = (float)(fVar12 * (float10)0.7);
  if ((param_2 < -*(float *)(iVar6 + 4)) &&
     (fVar4 = 0.13962634, 0.0 < (float)(fVar12 * (float10)0.7))) {
    fVar4 = -0.13962634;
  }
  bVar1 = *(byte *)((int)in_ECX + 0x29);
  if (bVar1 == 1) {
    fVar4 = (float)(fVar10 - (float10)1.5707964) + 3.1415927 + fVar4;
  }
  else {
    fVar4 = (float)(fVar10 - (float10)1.5707964) - fVar4;
  }
  if (fVar4 <= *param_4 + 3.1415927) {
    if (fVar4 < *param_4 - 3.1415927) {
      fVar4 = fVar4 + 6.2831855;
    }
  }
  else {
    fVar4 = fVar4 - 6.2831855;
  }
  fVar4 = fVar4 - *param_4;
  if ((float)fVar11 <= 0.0) {
    if (bVar1 == 1) goto LAB_0063a610;
LAB_0063a5db:
    if (fVar4 < -1.5707964 == (fVar4 == -1.5707964)) goto LAB_0063a5ee;
  }
  else {
    if (bVar1 == 1) goto LAB_0063a5db;
LAB_0063a610:
    if (fVar4 < 1.5707964) goto LAB_0063a5ee;
  }
  fVar4 = fVar4 * -1.0;
LAB_0063a5ee:
  iVar6 = (uint)bVar1 * 4;
  if (fVar4 <= *(float *)(&UNK_0086e684 + iVar6)) {
    if (fVar4 < -*(float *)(&UNK_0086e684 + iVar6)) {
      fVar4 = -*(float *)(&UNK_0086e684 + iVar6);
    }
  }
  else {
    fVar4 = *(float *)(&UNK_0086e684 + iVar6);
  }
  *param_6 = fVar4 * *(float *)(&UNK_0086e678 + iVar6) + *param_6;
  if (_DAT_008d2ecc < *param_3) {
    iVar6 = (uint)*(byte *)((int)in_ECX + 0x29) * 4;
    *param_5 = *param_5 - *(float *)(&UNK_0086e678 + iVar6) * *(float *)(&UNK_0086e684 + iVar6);
  }
  return;
}

