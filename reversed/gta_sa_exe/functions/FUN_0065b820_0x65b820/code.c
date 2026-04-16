/*
 * Decompiled function
 * Entry address: 0x65b820
 * Signature: undefined FUN_0065b820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_0065b820(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  float10 fVar8;
  float10 fVar9;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar6 = (float *)(param_1 + 4);
  }
  else {
    pfVar6 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar1 = *pfVar6;
  fVar2 = *(float *)(in_ECX + 0xc);
  fVar3 = pfVar6[1];
  fVar4 = *(float *)(in_ECX + 0x10);
  FUN_0059c910();
  iVar7 = _rand();
  fVar8 = ((float10)0.33 - (float10)-0.33) * (float10)iVar7 * (float10)3.051851e-05 + (float10)-0.33
  ;
  fVar9 = (float10)fcos(fVar8);
  fVar8 = (float10)fsin(fVar8);
  iVar7 = _rand();
  fVar5 = (float)iVar7 * 3.051851e-05 * 3.0 + 3.0;
  fVar3 = (fVar3 - fVar4) * (float)fVar8;
  fVar1 = (fVar1 - fVar2) * (float)fVar9;
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar6 = (float *)(param_1 + 4);
  }
  else {
    pfVar6 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  *(float *)(in_ECX + 0x18) = (fVar1 + fVar3) * fVar5 + *pfVar6;
  *(float *)(in_ECX + 0x1c) = (fVar1 - fVar3) * fVar5 + pfVar6[1];
  *(float *)(in_ECX + 0x20) = pfVar6[2];
  return;
}

