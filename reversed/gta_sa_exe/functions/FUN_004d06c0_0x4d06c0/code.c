/*
 * Decompiled function
 * Entry address: 0x4d06c0
 * Signature: undefined FUN_004d06c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d04a0 @ 0x4d04a0 | (global)
 * CALLEE: FUN_0059c300 @ 0x59c300 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

undefined1 FUN_004d06c0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 *in_ECX;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pfVar9 = param_2;
  pfVar8 = param_1;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  uStack_21 = 0;
  if ((*(byte *)(in_ECX[5] + 0x2e) & 1) != 0) {
    fVar1 = (float)in_ECX[3] - *(float *)(in_ECX[5] + 0x28);
    in_ECX[3] = fVar1;
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      uStack_21 = FUN_004d04a0();
    }
  }
  param_1 = *(float **)(in_ECX[5] + 0x18);
  if ((*(byte *)(in_ECX[5] + 0x2e) >> 4 & 1) == 0) {
    param_1 = (float *)((float)param_1 * param_3);
  }
  if (0.0 < (float)param_1) {
    iVar7 = in_ECX[4];
    if ((*(byte *)(iVar7 + 4) >> 1 & 1) == 0) {
      puVar11 = (undefined4 *)(*(int *)(iVar7 + 8) + *(short *)((int)in_ECX + 10) * 0x14);
    }
    else {
      puVar11 = (undefined4 *)(*(short *)((int)in_ECX + 10) * 0x20 + *(int *)(iVar7 + 8));
    }
    if ((*(byte *)(iVar7 + 4) >> 1 & 1) == 0) {
      puVar10 = (undefined4 *)(*(int *)(iVar7 + 8) + *(short *)(in_ECX + 2) * 0x14);
    }
    else {
      puVar10 = (undefined4 *)(*(short *)(in_ECX + 2) * 0x20 + *(int *)(iVar7 + 8));
    }
    if ((float)puVar10[4] == 0.0) {
      param_2 = (float *)0x0;
    }
    else {
      param_2 = (float *)(((float)puVar10[4] - (float)in_ECX[3]) / (float)puVar10[4]);
    }
    if ((*(byte *)(iVar7 + 4) >> 1 & 1) != 0) {
      fVar1 = (float)puVar10[6];
      fVar2 = (float)puVar11[6];
      fVar3 = (float)puVar10[7];
      fVar4 = (float)puVar11[7];
      fVar5 = (float)puVar11[6];
      fVar6 = (float)puVar11[7];
      *pfVar8 = ((float)puVar10[5] - (float)puVar11[5]) * (float)param_2 + (float)puVar11[5];
      pfVar8[1] = (fVar1 - fVar2) * (float)param_2 + fVar5;
      pfVar8[2] = (fVar3 - fVar4) * (float)param_2 + fVar6;
      *pfVar8 = (float)param_1 * *pfVar8;
      pfVar8[1] = (float)param_1 * pfVar8[1];
      pfVar8[2] = (float)param_1 * pfVar8[2];
    }
    if ((*(byte *)(in_ECX[4] + 4) & 1) != 0) {
      uStack_c = puVar10[1];
      uStack_10 = *puVar10;
      uStack_8 = puVar10[2];
      uStack_4 = puVar10[3];
      uStack_20 = *puVar11;
      uStack_1c = puVar11[1];
      uStack_18 = puVar11[2];
      uStack_14 = puVar11[3];
      FUN_0059c300(&uStack_20,&uStack_10,*in_ECX,in_ECX[1],param_2);
      *pfVar9 = (float)param_1 * *pfVar9;
      pfVar9[1] = (float)param_1 * pfVar9[1];
      pfVar9[2] = (float)param_1 * pfVar9[2];
      pfVar9[3] = (float)param_1 * pfVar9[3];
    }
  }
  return uStack_21;
}

