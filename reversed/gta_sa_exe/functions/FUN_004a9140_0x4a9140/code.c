/*
 * Decompiled function
 * Entry address: 0x4a9140
 * Signature: undefined FUN_004a9140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_004a9140(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar5 = *(int *)(param_1 + 4);
  fVar6 = SQRT((float10)*(float *)(param_1 + 0x6c) * (float10)*(float *)(param_1 + 0x6c) +
               (float10)*(float *)(param_1 + 0x68) * (float10)*(float *)(param_1 + 0x68));
  fVar8 = (float10)fpatan(fVar6,(float10)1.0);
  fVar7 = (float10)(float)(fVar8 * (float10)57.295826);
  fVar7 = (float10)fsin(((float10)180.0 - (fVar7 + fVar7)) * (float10)0.01745328);
  fVar8 = (float10)fsin((float10)(float)(fVar8 * (float10)57.295826) * (float10)0.01745328);
  fVar8 = fVar8 * ((SQRT(fVar6 * fVar6 + (float10)1.0) * (float10)*(float *)(param_1 + 0x84)) /
                  fVar7);
  fVar1 = *(float *)(iVar5 + 0x34);
  fVar2 = *(float *)(iVar5 + 0x38);
  fVar3 = *(float *)(iVar5 + 0x44);
  fVar4 = *(float *)(iVar5 + 0x48);
  *(float *)(in_ECX + 0x34) =
       (float)((float10)*(float *)(iVar5 + 0x40) + (float10)*(float *)(iVar5 + 0x30) * fVar8);
  *(float *)(in_ECX + 0x38) = (float)((float10)fVar3 + (float10)fVar1 * fVar8);
  *(float *)(in_ECX + 0x3c) = fVar4 + (float)((float10)fVar2 * fVar8);
  *(float *)(in_ECX + 0x40) = (float)fVar8;
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(param_1 + 0x104);
  return;
}

