/*
 * Decompiled function
 * Entry address: 0x50d930
 * Signature: undefined FUN_0050d930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059b120 @ 0x59b120 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0050d930(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *in_ECX;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar2 = in_ECX[0x22] - in_ECX[0x21];
  fStack_c = ABS(*in_ECX / in_ECX[3]) * fVar2 + in_ECX[0x21];
  fStack_8 = ABS(in_ECX[1] / in_ECX[4]) * fVar2 + in_ECX[0x21];
  fStack_4 = ABS(in_ECX[2] / in_ECX[5]) * fVar2 + in_ECX[0x21];
  if (((0.0 < *in_ECX) && (0.0 < in_ECX[9])) || ((*in_ECX < 0.0 && (in_ECX[9] < 0.0)))) {
    fStack_c = fStack_c * in_ECX[0xc];
  }
  if (((0.0 < in_ECX[1]) && (0.0 < in_ECX[10])) || ((in_ECX[1] < 0.0 && (in_ECX[10] < 0.0)))) {
    fStack_8 = fStack_8 * in_ECX[0xd];
  }
  if (((0.0 < in_ECX[2]) && (0.0 < in_ECX[0xb])) || ((in_ECX[2] < 0.0 && (in_ECX[0xb] < 0.0)))) {
    fStack_4 = fStack_4 * in_ECX[0xe];
  }
  fVar2 = in_ECX[8];
  iVar8 = _rand();
  fVar3 = in_ECX[7];
  iVar9 = _rand();
  fVar4 = in_ECX[6];
  iVar10 = _rand();
  fStack_c = (float)iVar10 * 3.051851e-05 * fVar4 * fStack_c;
  fStack_8 = (float)iVar9 * 3.051851e-05 * fVar3 * fStack_8;
  fStack_4 = (float)iVar8 * 3.051851e-05 * fVar2 * fStack_4;
  if (0.0 < *in_ECX) {
    fStack_c = fStack_c * -1.0;
  }
  if (0.0 < in_ECX[1]) {
    fStack_8 = fStack_8 * -1.0;
  }
  if (0.0 < in_ECX[2]) {
    fStack_4 = fStack_4 * -1.0;
  }
  in_ECX[9] = fStack_c + in_ECX[9];
  in_ECX[10] = fStack_8 + in_ECX[10];
  in_ECX[0xb] = fStack_4 + in_ECX[0xb];
  iVar8 = FUN_00821b40();
  fVar2 = (float)iVar8;
  if (iVar8 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = fVar2 * 0.030000001;
  FUN_00821b40();
  _rand();
  iVar8 = FUN_00821b40();
  if (iVar8 == 1) {
    fVar3 = in_ECX[0x24];
    fVar5 = in_ECX[0x24];
    iVar8 = _rand();
    fVar6 = in_ECX[0x24];
    fVar4 = in_ECX[0x24];
    iVar9 = _rand();
    fVar7 = in_ECX[0x24];
    fVar1 = in_ECX[0x24];
    iVar10 = _rand();
    in_ECX[9] = (fVar7 - -fVar1) * (float)iVar10 * 3.051851e-05 + -fVar1 + in_ECX[9];
    in_ECX[10] = (fVar6 - -fVar4) * (float)iVar9 * 3.051851e-05 + -fVar4 + in_ECX[10];
    in_ECX[0xb] = (fVar5 - -fVar3) * (float)iVar8 * 3.051851e-05 + -fVar3 + in_ECX[0xb];
  }
  fVar3 = fVar2 * in_ECX[9] + *in_ECX;
  *in_ECX = fVar3;
  fVar4 = fVar2 * in_ECX[10] + in_ECX[1];
  in_ECX[1] = fVar4;
  fVar2 = fVar2 * in_ECX[0xb] + in_ECX[2];
  in_ECX[2] = fVar2;
  if (fVar3 <= in_ECX[3]) {
    if (fVar3 < -in_ECX[3]) {
      *in_ECX = -in_ECX[3];
    }
  }
  else {
    *in_ECX = in_ECX[3];
  }
  if (fVar4 <= in_ECX[4]) {
    if (fVar4 < -in_ECX[4]) {
      in_ECX[1] = -in_ECX[4];
    }
  }
  else {
    in_ECX[1] = in_ECX[4];
  }
  if (fVar2 <= in_ECX[5]) {
    if (fVar2 < -in_ECX[5]) {
      in_ECX[2] = -in_ECX[5];
    }
  }
  else {
    in_ECX[2] = in_ECX[5];
  }
  FUN_0059b120(param_1 * *in_ECX,param_1 * in_ECX[1],param_1 * in_ECX[2]);
  return;
}

