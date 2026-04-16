/*
 * Decompiled function
 * Entry address: 0x50a970
 * Signature: undefined FUN_0050a970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050a970(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = DAT_00b7cb84 - *(int *)(param_1 + 0x5c);
  fVar1 = (float)iVar3;
  if (iVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar1 = *(float *)(param_1 + 300) - fVar1 * 0.001;
  fVar2 = _FUN_00858ca0;
  if ((fVar1 < _FUN_00858ca0) && (fVar2 = fVar1, fVar1 <= 0.0)) {
    fVar2 = 0.0;
  }
  if (fVar2 < param_2) {
    *(float *)(param_1 + 300) = param_2;
    *(int *)(param_1 + 0x5c) = DAT_00b7cb84;
  }
  return;
}

