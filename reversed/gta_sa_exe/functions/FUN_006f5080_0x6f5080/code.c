/*
 * Decompiled function
 * Entry address: 0x6f5080
 * Signature: undefined FUN_006f5080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d0460 @ 0x6d0460 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f5080(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = _DAT_00c2b9b4 * (float)param_1[0x1f];
  param_1[0x1f] = (int)fVar3;
  fVar2 = _DAT_00c2b9bc * (float)param_1[0x21];
  param_1[0x21] = (int)fVar2;
  param_1[0x25] = (int)(_DAT_00c2b9b4 * (float)param_1[0x25]);
  param_1[2] = (int)(1.0 / (float)param_1[1]);
  param_1[9] = (int)(((float)param_1[1] * 0.8) / (float)*(byte *)(param_1 + 8));
  param_1[0x32] = (int)((1.0 / (float)param_1[1]) * (float)param_1[0x32] * 2000.0);
  fVar5 = fVar2;
  do {
    if (fVar5 <= 0.0) break;
    fVar5 = fVar5 - 0.01;
    if (0.01 <= (float)param_1[4]) {
      fVar4 = ((float)param_1[4] / 1000.0) * 0.5 * fVar5 * fVar5;
    }
    else {
      fVar4 = -((1.0 / (fVar5 * fVar5 * (float)param_1[4] + 1.0) - 1.0) * fVar5);
    }
  } while (fVar3 * 0.16666667 < fVar4);
  iVar1 = *param_1;
  if (iVar1 == 0x26) {
    param_1[0x22] = (int)fVar2;
    fVar2 = -fVar2;
  }
  else {
    if ((param_1[0x34] & 0x1000000U) == 0) {
      if ((0xa1 < iVar1) && (iVar1 < 0xaf)) {
        param_1[0x22] = (int)fVar5;
        param_1[0x23] = -0x42b33333;
        param_1[0x21] = (int)(fVar5 * 1.2);
        goto LAB_006f5205;
      }
      param_1[0x22] = (int)fVar5;
      param_1[0x21] = (int)(fVar5 * 1.2);
      fVar2 = (float)param_1[0x22] * -0.3;
    }
    else {
      param_1[0x22] = (int)(fVar2 * 0.8333333);
      fVar2 = fVar2 * 0.8333333 * -0.25;
    }
    if (-0.2 < fVar2) {
      fVar2 = -0.2;
    }
  }
  param_1[0x23] = (int)fVar2;
LAB_006f5205:
  if ((char)param_1[0x1d] != '4') {
    param_1[0x1f] = (int)(fVar3 * 0.5);
    FUN_006d0460();
    return;
  }
  param_1[0x1f] = (int)(fVar3 * 0.25);
  FUN_006d0460();
  return;
}

