/*
 * Decompiled function
 * Entry address: 0x6930f7
 * Signature: undefined FUN_006930f7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005e05b0 @ 0x5e05b0 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005dea00 @ 0x5dea00 | (global)
 * CALLEE: FUN_00542860 @ 0x542860 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: uint * | uint
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_006930f7(undefined4 param_1,undefined4 param_2,int param_3,char param_4)

{
  int *piVar1;
  uint *puVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  float *pfVar7;
  float fVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int in_ECX;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined1 auStack_30 [44];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  piVar1 = (int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 8) == 0) {
    return;
  }
  puVar2 = (uint *)(*(int *)(in_ECX + 8) + 0x1c);
  ExceptionList = &pvStack_4;
  *puVar2 = *puVar2 | 1;
  piVar6 = (int *)*piVar1;
  bVar9 = false;
  if ((*(byte *)((int)piVar6 + 0x36) & 7) != 4) goto LAB_0069341b;
  piVar6[0x4a] = param_3;
  if (((piVar6[0x10] & 4U) == 0) || (param_4 == '\0')) {
    piVar6[0x10] = piVar6[0x10] & 0xfdffffff;
    if (param_4 == '\0') {
      uStack_3c = 0;
      piVar6[0x11] = 0;
      uStack_38 = 0;
      fStack_34 = 0.0;
      piVar6[0x12] = 0;
      piVar6[0x13] = 0;
    }
    else {
      if (((piVar6[7] & 4U) != 0) || ((piVar6[7] & 0x40000U) != 0)) {
        (**(code **)(*piVar6 + 0x10))(0);
        FUN_00542800();
      }
      pfVar3 = (float *)(piVar6 + 0x11);
      *pfVar3 = *(float *)(param_3 + 0x44);
      piVar6[0x12] = *(int *)(param_3 + 0x48);
      piVar6[0x13] = *(int *)(param_3 + 0x4c);
      iVar12 = *(int *)(param_3 + 0x14);
      iVar11 = _rand();
      fVar8 = (float)iVar11 * 3.051851e-05 * 0.03 + 0.03;
      fVar4 = *(float *)(iVar12 + 0x18);
      fVar5 = *(float *)(iVar12 + 0x14);
      *pfVar3 = fVar8 * *(float *)(iVar12 + 0x10) + *pfVar3;
      piVar6[0x12] = (int)(fVar8 * fVar5 + (float)piVar6[0x12]);
      piVar6[0x13] = (int)(fVar8 * fVar4 + (float)piVar6[0x13]);
      pfVar7 = *(float **)(param_3 + 0x14);
      iVar12 = _rand();
      fVar8 = (float)iVar12 * 3.051851e-05 * 0.06 - 0.03;
      fVar4 = pfVar7[2];
      fVar5 = pfVar7[1];
      *pfVar3 = fVar8 * *pfVar7 + *pfVar3;
      piVar6[0x12] = (int)(fVar8 * fVar5 + (float)piVar6[0x12]);
      piVar6[0x13] = (int)(fVar8 * fVar4 + (float)piVar6[0x13]);
      iVar12 = *(int *)(param_3 + 0x14);
      fVar4 = *(float *)(iVar12 + 0x28);
      fVar5 = *(float *)(iVar12 + 0x24);
      *pfVar3 = *(float *)(iVar12 + 0x20) * 0.01 + *pfVar3;
      piVar6[0x12] = (int)(fVar5 * 0.01 + (float)piVar6[0x12]);
      piVar6[0x13] = (int)(fVar4 * 0.01 + (float)piVar6[0x13]);
      cVar10 = (**(code **)(*piVar6 + 0x34))(0);
      if (cVar10 != '\0') goto LAB_006932af;
    }
  }
  else if ((((piVar6[0x50] & 0x2000U) == 0) && (cVar10 = (char)piVar6[0x4f], cVar10 != '\x02')) &&
          (cVar10 != '\x06')) {
    if (cVar10 != '\x03') {
      DAT_00bb4a70 = DAT_00bb4a70 + 1;
    }
    *(undefined1 *)(piVar6 + 0x4f) = 3;
    piVar6[0x54] = 0;
    piVar6[7] = piVar6[7] & 0xffffff7e;
  }
  else {
LAB_006932af:
    bVar9 = true;
  }
  if ((((piVar6[0x50] & 0x2000U) != 0) && (*(int *)(param_3 + 0x480) != 0)) && (param_4 != '\0')) {
    uStack_3c = 0;
    uStack_38 = 0;
    fStack_34 = 0.0;
    FUN_005e05b0(param_3,0x42700000,0xffffffff,&uStack_3c);
    puVar13 = auStack_30;
    uVar14 = 0;
    FUN_004aba50(puVar13,0);
    FUN_004ab420(puVar13,uVar14);
    FUN_005dea00();
  }
  if (bVar9) {
    uStack_3c = 0;
    piVar6[0x11] = 0;
    uStack_38 = 0;
    piVar6[0x12] = 0;
    fStack_34 = 0.0;
    piVar6[0x13] = 0;
    (**(code **)(*piVar6 + 0x10))(1);
    FUN_00542860();
    if (*(int *)(param_3 + 0x14) == 0) {
      param_3 = param_3 + 4;
    }
    else {
      param_3 = *(int *)(param_3 + 0x14) + 0x30;
    }
    uStack_3c = *(undefined4 *)(param_3 + 4);
    uStack_38 = *(undefined4 *)(param_3 + 8);
    iVar12 = FUN_00535300();
    fStack_34 = (fStack_34 - 1.0) - *(float *)(iVar12 + 8);
    FUN_004241c0(&uStack_3c);
    if (piVar6[6] != 0) {
      iVar12 = *(int *)(piVar6[6] + 4) + 0x10;
      if (piVar6[5] == 0) {
        FUN_0054ef40(iVar12);
      }
      else {
        FUN_0059ad70(iVar12);
      }
    }
    FUN_00532b00();
  }
LAB_0069341b:
  FUN_00571a00(piVar1);
  *piVar1 = 0;
  ExceptionList = pvStack_4;
  return;
}

