/*
 * Decompiled function
 * Entry address: 0x67f6a0
 * Signature: undefined FUN_0067f6a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007f2450 @ 0x7f2450 | (global)
 * CALLEE: FUN_007f1fd0 @ 0x7f1fd0 | (global)
 * CALLEE: FUN_004c5400 @ 0x4c5400 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_00749b20 @ 0x749b20 | (global)
 * CALLEE: FUN_0067b7f0 @ 0x67b7f0 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067f6a0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float10 fVar12;
  float10 fVar13;
  float fStack_1c;
  float fStack_18;
  
  if ((*(int *)(in_ECX + 0x40) == 0) || (*(char *)(in_ECX + 8) != '\0')) {
    if (*(int *)(in_ECX + 100) != 0) {
      FUN_004aa3f0();
      *(undefined4 *)(in_ECX + 100) = 0;
    }
    if (*(int *)(in_ECX + 0x68) == 0) {
      *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x558);
      return;
    }
    FUN_004aa3f0();
    *(undefined4 *)(in_ECX + 0x68) = 0;
    *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x558);
    return;
  }
  uVar6 = FUN_00734a40(*(undefined4 *)(param_1 + 0x18));
  iVar7 = FUN_007c5120(uVar6);
  iVar2 = *(int *)(*(int *)(in_ECX + 0x40) + 4);
  puVar9 = (undefined4 *)(iVar2 + 0x10);
  puVar10 = (undefined4 *)(iVar7 + 0xc0);
  puVar11 = puVar9;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  FUN_007f2450(puVar9,&DAT_008d2f68,1);
  FUN_007f1fd0(puVar9,&DAT_008d2f74,0x42b40000,1);
  fVar1 = *(float *)(param_1 + 0x55c);
  if (fVar1 <= *(float *)(in_ECX + 0x3c) + 3.1415927) {
    if (fVar1 < *(float *)(in_ECX + 0x3c) - 3.1415927) {
      fVar1 = fVar1 + 6.2831855;
    }
  }
  else {
    fVar1 = fVar1 - 6.2831855;
  }
  fVar1 = fVar1 - *(float *)(in_ECX + 0x3c);
  fVar5 = _DAT_008d2f88;
  if ((fVar1 <= _DAT_008d2f88) && (fVar5 = fVar1, fVar1 < -_DAT_008d2f88)) {
    fVar5 = -_DAT_008d2f88;
  }
  fVar1 = fVar5 * 57.295776 * _DAT_008d2f84;
  iVar7 = FUN_004c5400(*(undefined4 *)(in_ECX + 0x40),"jetball1");
  if (iVar7 != 0) {
    uVar6 = *(undefined4 *)(iVar7 + 0x40);
    uVar3 = *(undefined4 *)(iVar7 + 0x44);
    uVar4 = *(undefined4 *)(iVar7 + 0x48);
    if (*(char *)(in_ECX + 0xd) == '\0') {
      fStack_1c = *(float *)(in_ECX + 0x14) * 57.295776 + fVar1;
      if (fStack_1c <= 90.0) {
        if (fStack_1c < -90.0) {
          fStack_1c = -90.0;
        }
      }
      else {
        fStack_1c = 90.0;
      }
      fVar12 = (float10)*(float *)(in_ECX + 0x10) * (float10)45.0;
      if ((float10)0.0 <= fVar12) goto LAB_0067f808;
      fStack_18 = 0.0;
    }
    else {
      fVar12 = (float10)DAT_00b7cb84;
      if (DAT_00b7cb84 < 0) {
        fVar12 = fVar12 + (float10)4.2949673e+09;
      }
      fVar13 = (float10)fsin(fVar12 / (float10)_DAT_008d2f80);
      fStack_1c = (float)(fVar13 * (float10)45.0);
      fVar12 = (float10)fcos(fVar12 / (float10)_DAT_008d2f80);
      fVar12 = fVar12 * (float10)45.0;
LAB_0067f808:
      fStack_18 = (float)fVar12;
    }
    FUN_007f1fd0(iVar7 + 0x10,&DAT_008d232c,fStack_1c,0);
    FUN_007f1fd0(iVar7 + 0x10,&DAT_008d2338,fStack_18,1);
    *(undefined4 *)(iVar7 + 0x40) = uVar6;
    *(undefined4 *)(iVar7 + 0x44) = uVar3;
    *(undefined4 *)(iVar7 + 0x48) = uVar4;
  }
  iVar7 = FUN_004c5400(*(undefined4 *)(in_ECX + 0x40),"jetball2");
  if (iVar7 == 0) goto LAB_0067f8ec;
  uVar6 = *(undefined4 *)(iVar7 + 0x40);
  uVar3 = *(undefined4 *)(iVar7 + 0x44);
  uVar4 = *(undefined4 *)(iVar7 + 0x48);
  if (*(char *)(in_ECX + 0xd) == '\0') {
    fStack_1c = *(float *)(in_ECX + 0x14) * 57.295776 - fVar1;
    if (fStack_1c <= 90.0) {
      if (fStack_1c < -90.0) {
        fStack_1c = -90.0;
      }
    }
    else {
      fStack_1c = 90.0;
    }
    fVar12 = (float10)*(float *)(in_ECX + 0x10) * (float10)45.0;
    if (fVar12 <= (float10)0.0) goto LAB_0067f8b1;
    fStack_18 = 0.0;
  }
  else {
    fVar12 = (float10)DAT_00b7cb84;
    if (DAT_00b7cb84 < 0) {
      fVar12 = fVar12 + (float10)4.2949673e+09;
    }
    fVar13 = (float10)fsin(fVar12 / (float10)_DAT_008d2f80);
    fStack_1c = (float)(fVar13 * (float10)-45.0);
    fVar12 = (float10)fcos(fVar12 / (float10)_DAT_008d2f80);
    fVar12 = fVar12 * (float10)45.0;
LAB_0067f8b1:
    fStack_18 = (float)fVar12;
  }
  FUN_007f1fd0(iVar7 + 0x10,&DAT_008d232c,fStack_1c,0);
  FUN_007f1fd0(iVar7 + 0x10,&DAT_008d2338,fStack_18,1);
  *(undefined4 *)(iVar7 + 0x40) = uVar6;
  *(undefined4 *)(iVar7 + 0x44) = uVar3;
  *(undefined4 *)(iVar7 + 0x48) = uVar4;
LAB_0067f8ec:
  FUN_007f0910(iVar2);
  FUN_00749b20(*(undefined4 *)(in_ECX + 0x40));
  FUN_0067b7f0(param_1);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x558);
  return;
}

