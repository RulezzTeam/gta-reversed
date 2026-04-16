/*
 * Decompiled function
 * Entry address: 0x514b80
 * Signature: undefined FUN_00514b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00514b80(int param_1)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int in_ECX;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  float fStack_24;
  
  if ((_DAT_00b70040 & 1) == 0) {
    _DAT_00b70040 = _DAT_00b70040 | 1;
    _DAT_00b70034 = 0.0;
    _DAT_00b70038 = 0.0;
    _DAT_00b7003c = 0.0;
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar3 = (float *)(in_ECX + 4);
  }
  else {
    pfVar3 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  fStack_38 = *pfVar3;
  fStack_34 = pfVar3[1];
  if (((20.0 < ABS(_DAT_00b70034 - fStack_38)) || (20.0 < ABS(_DAT_00b70038 - fStack_34))) ||
     (20.0 < ABS(_DAT_00b7003c - pfVar3[2]))) {
    uStack_30 = 0x447a0000;
    cVar2 = FUN_005674e0(&fStack_38,0xc47a0000,auStack_2c,&iStack_3c,1,0,0,0,1,0,0);
    if (cVar2 != '\0') {
      iVar1 = *(int *)(iStack_3c + 0x14);
      _DAT_00b70030 = fStack_24;
      iVar4 = iVar1 + 0x30;
      if (iVar1 == 0) {
        iVar4 = iStack_3c + 4;
      }
      pfVar3 = *(float **)((&DAT_00a9b0c8)[*(short *)(iStack_3c + 0x22)] + 0x14);
      _DAT_00b7002c = pfVar3[5] + *(float *)(iVar4 + 8);
      if ((120.0 < pfVar3[3] - *pfVar3) || (120.0 < pfVar3[4] - pfVar3[1])) {
        _DAT_00b70028 = fStack_24;
      }
      else {
        iVar4 = iVar1 + 0x30;
        if (iVar1 == 0) {
          iVar4 = iStack_3c + 4;
        }
        _DAT_00b70028 = *(float *)(iVar4 + 8) + pfVar3[2];
      }
      if (_DAT_00b70028 < 0.0) {
        _DAT_00b70028 = 0.0;
      }
    }
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar3 = (float *)(in_ECX + 4);
    }
    else {
      pfVar3 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    _DAT_00b70034 = *pfVar3;
    _DAT_00b70038 = pfVar3[1];
    _DAT_00b7003c = pfVar3[2];
  }
  if (param_1 == 2) {
    return (float10)_DAT_00b7002c;
  }
  if (param_1 == 1) {
    return (float10)_DAT_00b70030;
  }
  return (float10)_DAT_00b70028;
}

