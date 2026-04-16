/*
 * Decompiled function
 * Entry address: 0x6eb710
 * Signature: undefined FUN_006eb710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0053c4b0 @ 0x53c4b0 | (global)
 * CALLEE: FUN_006e6d10 @ 0x6e6d10 | (global)
 * CALLEE: thunk_FUN_00406b2a @ 0x6e9d70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006eb710(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  
  cVar4 = FUN_0053c4b0();
  if (cVar4 == '\0') {
    return;
  }
  FUN_006e6d10();
  if (((byte)DAT_00b7cb4c & 0x1f) == 0x1d) {
    thunk_FUN_00406b2a();
  }
  fVar1 = DAT_00b7cb5c * 0.001;
  fVar3 = DAT_00c22898 - _DAT_00c22890;
  fVar2 = fVar3;
  if (fVar3 < 0.0) {
    fVar2 = -fVar3;
  }
  if (fVar1 <= fVar2) {
    if (0.0 <= fVar3) {
      _DAT_00c22890 = _DAT_00c22890 + fVar1;
    }
    else {
      _DAT_00c22890 = _DAT_00c22890 - fVar1;
    }
  }
  else {
    _DAT_00c22890 = DAT_00c22898;
  }
  fVar3 = DAT_00c2289c - _DAT_00c22894;
  fVar2 = fVar3;
  if (fVar3 < 0.0) {
    fVar2 = -fVar3;
  }
  if (fVar1 <= fVar2) {
    if (0.0 <= fVar3) {
      _DAT_00c22894 = _DAT_00c22894 + fVar1;
    }
    else {
      _DAT_00c22894 = _DAT_00c22894 - fVar1;
    }
  }
  else {
    _DAT_00c22894 = DAT_00c2289c;
  }
  iVar5 = FUN_0056e210(0xffffffff);
  if (*(int *)(iVar5 + 0x14) == 0) {
    puVar6 = (undefined4 *)(iVar5 + 4);
  }
  else {
    puVar6 = (undefined4 *)(*(int *)(iVar5 + 0x14) + 0x30);
  }
  if ((_DAT_00c278f0 & 1) == 0) {
    _DAT_00c278f0 = _DAT_00c278f0 | 1;
    _DAT_00c278e4 = *puVar6;
    _DAT_00c278e8 = puVar6[1];
    _DAT_00c278ec = puVar6[2];
  }
  return;
}

