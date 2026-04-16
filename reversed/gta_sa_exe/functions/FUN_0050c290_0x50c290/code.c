/*
 * Decompiled function
 * Entry address: 0x50c290
 * Signature: undefined FUN_0050c290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_0050c290(float *param_1,float *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float10 fVar5;
  
  *(float *)(in_ECX + 0x914) = *param_1;
  *(float *)(in_ECX + 0x918) = param_1[1];
  *(float *)(in_ECX + 0x91c) = param_1[2];
  *(float *)(in_ECX + 0x920) = *param_2;
  *(float *)(in_ECX + 0x924) = param_2[1];
  *(float *)(in_ECX + 0x928) = param_2[2];
  *(undefined4 *)(in_ECX + 0x92c) = *param_3;
  *(undefined4 *)(in_ECX + 0x930) = param_3[1];
  *(undefined4 *)(in_ECX + 0x934) = param_3[2];
  *(undefined4 *)(in_ECX + 0xec) = *param_4;
  fVar3 = *param_1 - *(float *)(in_ECX + 0x920);
  fVar4 = param_1[1] - *(float *)(in_ECX + 0x924);
  fVar1 = param_1[2];
  fVar2 = *(float *)(in_ECX + 0x928);
  fVar5 = (float10)FUN_0053cc70(fVar3,fVar4);
  *(float *)(in_ECX + 0x104) = (float)fVar5;
  fVar5 = (float10)FUN_0053cc70(SQRT(fVar3 * fVar3 + fVar4 * fVar4),fVar1 - fVar2);
  *(float *)(in_ECX + 0x100) = (float)fVar5;
  return;
}

