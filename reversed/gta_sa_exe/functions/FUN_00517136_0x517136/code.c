/*
 * Decompiled function
 * Entry address: 0x517136
 * Signature: undefined FUN_00517136(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float10 | float10
 */

void FUN_00517136(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,float *param_6,float *param_7,float *param_8,float *param_9,
                 float *param_10,float *param_11)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  *param_1 = in_ECX;
  *param_2 = in_ECX;
  if (*(int *)(in_ECX + 0x14) == 0) {
    puVar5 = (undefined4 *)(in_ECX + 4);
  }
  else {
    puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  *param_3 = *puVar5;
  param_3[1] = puVar5[1];
  param_3[2] = puVar5[2];
  *param_4 = DAT_00b6fe8c;
  param_4[1] = DAT_00b6fe90;
  param_4[2] = DAT_00b6fe94;
  iVar1 = *(int *)(*param_2 + 0x14);
  if (iVar1 == 0) {
    fStack_c = 0.0;
    uVar8 = 0;
    fStack_8 = 0.0;
    uVar4 = 0;
    uStack_4 = 0x3f800000;
    uVar11 = 0x3f800000;
  }
  else {
    uVar8 = *(undefined4 *)(iVar1 + 0x20);
    uVar4 = *(undefined4 *)(iVar1 + 0x24);
    uVar11 = *(undefined4 *)(iVar1 + 0x28);
  }
  *param_5 = uVar8;
  param_5[1] = uVar4;
  param_5[2] = uVar11;
  iVar1 = *param_2;
  pfVar2 = *(float **)(iVar1 + 0x14);
  if (pfVar2 == (float *)0x0) {
    uStack_4 = 0;
    fVar10 = (float10)fcos((float10)*(float *)(iVar1 + 0x10));
    fVar6 = 0.0;
    fVar9 = (float)fVar10;
    fVar10 = (float10)fsin((float10)*(float *)(iVar1 + 0x10));
    fVar7 = (float)fVar10;
    fStack_c = fVar9;
    fStack_8 = fVar7;
  }
  else {
    fVar9 = *pfVar2;
    fVar7 = pfVar2[1];
    fVar6 = pfVar2[2];
  }
  *param_6 = fVar9;
  param_6[1] = fVar7;
  param_6[2] = fVar6;
  iVar1 = *param_2;
  iVar3 = *(int *)(iVar1 + 0x14);
  if (iVar3 == 0) {
    uStack_4 = 0;
    fVar10 = (float10)fsin((float10)*(float *)(iVar1 + 0x10));
    fVar6 = 0.0;
    fVar9 = (float)-fVar10;
    fVar10 = (float10)fcos((float10)*(float *)(iVar1 + 0x10));
    fVar7 = (float)fVar10;
    fStack_c = fVar9;
    fStack_8 = fVar7;
  }
  else {
    fVar9 = *(float *)(iVar3 + 0x10);
    fVar7 = *(float *)(iVar3 + 0x14);
    fVar6 = *(float *)(iVar3 + 0x18);
  }
  *param_7 = fVar9;
  param_7[1] = fVar7;
  param_7[2] = fVar6;
  iVar1 = *param_2;
  *param_8 = *(float *)(iVar1 + 0x44);
  param_8[1] = *(float *)(iVar1 + 0x48);
  param_8[2] = *(float *)(iVar1 + 0x4c);
  uVar13 = 0xff;
  uVar12 = 0;
  uVar11 = 0;
  *param_9 = SQRT(param_8[2] * param_8[2] + param_8[1] * param_8[1] + *param_8 * *param_8);
  iVar1 = *param_2;
  *param_10 = *(float *)(iVar1 + 0x50);
  param_10[1] = *(float *)(iVar1 + 0x54);
  param_10[2] = *(float *)(iVar1 + 0x58);
  *param_11 = SQRT(param_10[2] * param_10[2] + param_10[1] * param_10[1] + *param_10 * *param_10);
  uVar8 = *(undefined4 *)(*(int *)((&DAT_00a9b0c8)[*(short *)(*param_2 + 0x22)] + 0x14) + 0x24);
  uVar4 = FUN_00534250(&fStack_c);
  FUN_0040fd10(uVar8,uVar4,uVar11,uVar12,uVar13);
  return;
}

