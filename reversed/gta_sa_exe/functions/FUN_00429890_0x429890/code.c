/*
 * Decompiled function
 * Entry address: 0x429890
 * Signature: undefined FUN_00429890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: thunk_FUN_00401961 @ 0x423000 | (global)
 * CALLEE: FUN_00429520 @ 0x429520 | (global)
 * CALLEE: FUN_00429600 @ 0x429600 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00429890(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  
  iVar1 = *(int *)(param_1 + 0x41c);
  if (*(int *)(iVar1 + 0x14) == 0) {
    pfVar6 = (float *)(iVar1 + 4);
  }
  else {
    pfVar6 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  fVar3 = *(float *)(iVar1 + 0x44) * 50.0 + *pfVar6;
  fVar4 = *(float *)(iVar1 + 0x48) * 50.0 + pfVar6[1];
  fVar5 = *(float *)(iVar1 + 0x4c) * 50.0 + pfVar6[2];
  iVar2 = *(int *)(param_1 + 0x14);
  iVar8 = iVar2 + 0x30;
  if (*(char *)(param_1 + 0x425) == '\x01') {
    if (iVar2 == 0) {
      iVar8 = param_1 + 4;
      pfVar6 = (float *)(param_1 + 4);
    }
    else {
      pfVar6 = (float *)(iVar2 + 0x30);
    }
    fVar9 = (float10)FUN_0053cc70(*(float *)(param_1 + 0x3ec) - *pfVar6,
                                  *(float *)(param_1 + 0x3f0) - *(float *)(iVar8 + 4));
    *(float *)(param_1 + 0x9b4) = (float)fVar9;
    *(undefined4 *)(param_1 + 0x9a8) = *(undefined4 *)(param_1 + 0x3f4);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar6 = (float *)(param_1 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar3 = *(float *)(param_1 + 0x3ec) - *pfVar6;
    fVar4 = *(float *)(param_1 + 0x3f0) - pfVar6[1];
    if (SQRT(fVar3 * fVar3 + fVar4 * fVar4) < 50.0) {
      *(undefined1 *)(param_1 + 0x425) = 0;
    }
  }
  else {
    if (iVar2 == 0) {
      iVar8 = param_1 + 4;
      pfVar6 = (float *)(param_1 + 4);
    }
    else {
      pfVar6 = (float *)(iVar2 + 0x30);
    }
    fVar9 = (float10)FUN_0053cc70(fVar3 - *pfVar6,fVar4 - *(float *)(iVar8 + 4));
    *(float *)(param_1 + 0x9b4) = (float)fVar9;
    *(float *)(param_1 + 0x9a8) = fVar5;
    uVar7 = _rand();
    if ((uVar7 & 0x3ff) == 500) {
      *(undefined1 *)(param_1 + 0x425) = 1;
      iVar8 = _rand();
      *(float *)(param_1 + 0x3ec) = ((float)iVar8 * 3.051851e-05 * 600.0 + fVar3) - 300.0;
      iVar8 = _rand();
      *(float *)(param_1 + 0x3f0) = ((float)iVar8 * 3.051851e-05 * 600.0 + fVar4) - 300.0;
      *(float *)(param_1 + 0x3f4) = fVar5 + 50.0;
    }
  }
  thunk_FUN_00401961(param_1);
  FUN_00429520(param_1,iVar1);
  FUN_00429600(param_1,iVar1);
  return;
}

