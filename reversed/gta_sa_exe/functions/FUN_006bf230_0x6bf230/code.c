/*
 * Decompiled function
 * Entry address: 0x6bf230
 * Signature: undefined FUN_006bf230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006bf230(float *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int in_ECX;
  float *pfVar9;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0x3f800000;
  FUN_0059c730(&fStack_24,*(int *)(in_ECX + 0x14) + 0x10,&uStack_18);
  FUN_0059c730(&fStack_c,&fStack_24,*(int *)(in_ECX + 0x14) + 0x10);
  iVar8 = *(int *)(in_ECX + 0x14);
  fVar3 = fStack_20 * *(float *)(iVar8 + 0x24);
  fVar5 = fStack_1c * *(float *)(iVar8 + 0x28);
  fVar4 = fStack_24 * *(float *)(iVar8 + 0x20);
  iVar8 = FUN_00535300();
  fVar6 = 0.0;
  if (*(float *)(iVar8 + 0xc) < *(float *)(iVar8 + 0x14)) {
    fVar6 = *(float *)(iVar8 + 0x14) - *(float *)(iVar8 + 0xc);
  }
  param_6 = param_6 - param_3;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  iVar8 = *(int *)(in_ECX + 0x14);
  fVar1 = *(float *)(iVar8 + 0x14);
  fVar2 = *(float *)(iVar8 + 0x18);
  fVar7 = param_6 * *(float *)(iVar8 + 0x10) + *param_1;
  *param_1 = fVar7;
  fVar1 = param_6 * fVar1 + param_1[1];
  param_1[1] = fVar1;
  fVar2 = param_6 * fVar2 + param_1[2];
  param_1[2] = fVar2;
  fVar3 = fVar6 * (fVar4 + fVar5 + fVar3) + (param_5 - param_2);
  fVar7 = fVar7 + fStack_24 * fVar3;
  *param_1 = fVar7;
  fVar1 = fVar1 + fStack_20 * fVar3;
  param_1[1] = fVar1;
  fVar2 = fVar2 + fStack_1c * fVar3;
  param_1[2] = fVar2;
  param_7 = param_7 - param_4;
  fVar7 = fVar7 + fStack_c * param_7;
  *param_1 = fVar7;
  fVar1 = fVar1 + fStack_8 * param_7;
  param_1[1] = fVar1;
  fVar2 = fVar2 + fStack_4 * param_7;
  param_1[2] = fVar2;
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar9 = (float *)(in_ECX + 4);
  }
  else {
    pfVar9 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  *param_1 = fVar7 + *pfVar9;
  param_1[1] = fVar1 + pfVar9[1];
  param_1[2] = fVar2 + pfVar9[2];
  return;
}

