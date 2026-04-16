/*
 * Decompiled function
 * Entry address: 0x4fa0c0
 * Signature: undefined FUN_004fa0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004f9e90 @ 0x4f9e90 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fa0c0(float param_1)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 uStack_4;
  
  fVar1 = ABS(*(float *)((int)param_1 + 0x1c));
  if (0.75 <= fVar1) {
    fVar1 = 0.75;
  }
  fVar1 = fVar1 * 1.3333334;
  if (((*(byte *)(*(int *)((int)param_1 + 0x10) + 0x5ac) & 1) == 0) || (fVar1 < 1e-05)) {
    param_1 = -100.0;
  }
  else {
    if (*(char *)(in_ECX + 0x80) == '\x06') {
      fVar2 = (float10)FUN_004d9e50(fVar1);
      fVar2 = fVar2 * (float10)20.0 + (float10)_DAT_008cbedc;
    }
    else {
      fVar2 = (float10)FUN_004d9e50(fVar1);
      fVar2 = fVar2 * (float10)20.0 + (float10)_DAT_008cbed8;
    }
    param_1 = (float)fVar2;
  }
  uStack_4 = fVar1 * 0.19999999 + 0.8;
  if (0.5 <= DAT_00c8132c) {
    uStack_4 = _DAT_008cbeec * uStack_4;
    param_1 = _DAT_008cbef0 + param_1;
  }
  FUN_004f9e90(6,2,3,uStack_4,param_1);
  return;
}

