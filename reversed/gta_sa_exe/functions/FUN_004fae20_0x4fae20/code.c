/*
 * Decompiled function
 * Entry address: 0x4fae20
 * Signature: undefined FUN_004fae20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * CALLEE: thunk_FUN_00401f7e @ 0x4fad40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fae20(float param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int in_ECX;
  float fStack_4;
  
  iVar4 = (int)param_1;
  iVar1 = *(int *)((int)param_1 + 0x10);
  if (250.0 <= *(float *)(iVar1 + 0x4c0)) {
    if (390.0 <= *(float *)(iVar1 + 0x4c0)) {
      if (460.0 <= *(float *)(iVar1 + 0x4c0)) {
        if (650.0 <= *(float *)(iVar1 + 0x4c0)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
      }
      else {
        bVar3 = true;
      }
      bVar2 = false;
    }
    else {
      bVar3 = true;
      bVar2 = true;
    }
  }
  else {
    bVar3 = true;
    bVar2 = true;
  }
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x42b) & 0x40) != 0) {
    bVar3 = false;
    bVar2 = true;
  }
  if (*(char *)(in_ECX + 0x80) != '\0') {
    bVar2 = false;
  }
  if ((*(int *)((int)param_1 + 0x14) == 0) ||
     ((param_1 = ABS(*(float *)((int)param_1 + 0x1c) /
                     *(float *)(*(int *)((int)param_1 + 0x14) + 0x58)), param_1 <= 1.0 &&
      (param_1 < 0.0)))) {
    param_1 = 0.0;
  }
  else if (1.0 < param_1) {
    param_1 = 1.0;
  }
  if (*(char *)(in_ECX + 0xa8) == '\0') {
    if (bVar3) {
      thunk_FUN_00401f7e(9,5,0x8f,0x1c,_DAT_00b6baa4 * param_1 + _DAT_008cc000,
                         _DAT_00b6baa0 * param_1 + _DAT_008cbff8,DAT_008cc008);
      goto LAB_004faf28;
    }
  }
  else {
    bVar2 = false;
  }
  if (*(int *)(in_ECX + 0x130) != 0) {
    FUN_004ef2b0(4,0);
    FUN_004ef1c0();
    *(undefined4 *)(in_ECX + 0x130) = 0;
  }
LAB_004faf28:
  if ((bVar2) && ((*(byte *)(*(int *)(iVar4 + 0x10) + 0x428) & 0x10) != 0)) {
    fStack_4 = _DAT_00b6baa8 * param_1 + _DAT_008cc00c;
    param_1 = _DAT_00b6baac * param_1 + _DAT_008cc014;
    if ((*(byte *)(*(int *)(in_ECX + 4) + 0x42b) & 0x40) != 0) {
      fStack_4 = fStack_4 - _DAT_008cbc44;
      param_1 = _DAT_008cbc48 * param_1;
    }
    thunk_FUN_00401f7e(10,0x13,0x8a,2,param_1,fStack_4,DAT_008cc01c);
    return;
  }
  if (*(int *)(in_ECX + 0x138) != 0) {
    FUN_004ef2b0(4,0);
    FUN_004ef1c0();
    *(undefined4 *)(in_ECX + 0x138) = 0;
  }
  return;
}

