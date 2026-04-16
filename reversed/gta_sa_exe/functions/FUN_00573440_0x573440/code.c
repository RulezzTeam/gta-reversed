/*
 * Decompiled function
 * Entry address: 0x573440
 * Signature: undefined FUN_00573440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00747200 @ 0x747200 | (global)
 * CALLEE: FUN_0057c660 @ 0x57c660 | (global)
 * CALLEE: FUN_00506de0 @ 0x506de0 | (global)
 * CALLEE: FUN_00506e10 @ 0x506e10 | (global)
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00573440(char param_1)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  switch((&DAT_008ce012)[*(int *)(in_ECX + 0x54) * 0x12 + *(char *)(in_ECX + 0x15d) * 0xe2]) {
  case 0x1b:
    uVar3 = FUN_00821b40();
    *(uint *)(in_ECX + 0x3c) = uVar3;
    *(uint *)(in_ECX + 0x3c) = uVar3 & ((int)uVar3 < 0) - 1;
    iVar4 = FUN_00821b40();
    *(int *)(in_ECX + 0x3c) = iVar4;
    FUN_00747200((float)iVar4 * 0.001953125,0);
    FUN_0057c660();
    return;
  case 0x1c:
    cVar2 = *(char *)(in_ECX + 0x50) + param_1 * '\x04';
    *(char *)(in_ECX + 0x50) = cVar2;
    if (cVar2 < '\0') {
      cVar2 = '\0';
    }
    *(char *)(in_ECX + 0x50) = cVar2;
    iVar4 = (int)cVar2;
    if ('?' < cVar2) {
      iVar4 = 0x40;
    }
    *(char *)(in_ECX + 0x50) = (char)iVar4;
    FUN_00506de0(iVar4);
    FUN_0057c660();
    return;
  case 0x1d:
    cVar2 = *(char *)(in_ECX + 0x4f) + param_1 * '\x04';
    *(char *)(in_ECX + 0x4f) = cVar2;
    if (cVar2 < '\0') {
      cVar2 = '\0';
    }
    *(char *)(in_ECX + 0x4f) = cVar2;
    iVar4 = (int)cVar2;
    if ('?' < cVar2) {
      iVar4 = 0x40;
    }
    *(char *)(in_ECX + 0x4f) = (char)iVar4;
    FUN_00506e10(iVar4);
    FUN_0057c660();
    return;
  case 0x3d:
    if (param_1 < '\x01') {
      fVar1 = *(float *)(in_ECX + 0x40) - 0.054687496;
    }
    else {
      fVar1 = *(float *)(in_ECX + 0x40) + 0.054687496;
    }
    *(float *)(in_ECX + 0x40) = fVar1;
    if (1.8 < *(float *)(in_ECX + 0x40)) {
      *(undefined4 *)(in_ECX + 0x40) = 0x3fe66666;
    }
    if (*(float *)(in_ECX + 0x40) < 0.925) {
      *(undefined4 *)(in_ECX + 0x40) = 0x3f6ccccd;
    }
    _DAT_008cd800 = *(undefined4 *)(in_ECX + 0x40);
    FUN_0057c660();
    return;
  case 0x3e:
    _DAT_00b6ec1c = (float)(int)param_1 * 0.005 * 0.06666667 + _DAT_00b6ec1c;
    if (_DAT_00b6ec1c < DAT_00ba672c) {
      _DAT_00b6ec1c = DAT_00ba672c;
    }
    if (0.005 <= _DAT_00b6ec1c) {
      _DAT_00b6ec1c = 0.005;
    }
    FUN_0057c660();
  }
  return;
}

