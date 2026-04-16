/*
 * Decompiled function
 * Entry address: 0x4fb070
 * Signature: undefined FUN_004fb070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: thunk_FUN_00401f7e @ 0x4fad40 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fb070(int param_1)

{
  int iVar1;
  float fVar2;
  int in_ECX;
  undefined4 uVar3;
  float fVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (((((*(uint *)(iVar1 + 0x38c) & 0x80000) != 0) && (*(float *)(iVar1 + 0x8a4) < 0.0)) &&
      ((*(byte *)(iVar1 + 0x428) & 0x10) != 0)) && ((*(byte *)(iVar1 + 0x42b) & 0x40) == 0)) {
    if (*(char *)(in_ECX + 0x244) == '\0') {
      FUN_004f6420(0x66,0);
    }
    fVar2 = (float)(int)*(short *)(param_1 + 0x20) * 0.003921569;
    if (*(float *)(in_ECX + 0x248) < 0.0) {
      *(float *)(in_ECX + 0x248) = fVar2;
    }
    if (fVar2 < *(float *)(in_ECX + 0x248)) {
      fVar4 = *(float *)(in_ECX + 0x248) - _DAT_008cc044;
      if (fVar2 <= fVar4) {
        fVar2 = fVar4;
      }
    }
    else {
      fVar4 = _DAT_008cc040 + *(float *)(in_ECX + 0x248);
      if (fVar4 <= fVar2) {
        fVar2 = fVar4;
      }
    }
    *(float *)(in_ECX + 0x248) = fVar2;
    fVar4 = _DAT_00b6bab4 * fVar2 + _DAT_008cc028;
    uVar3 = 0x8f;
    thunk_FUN_00401f7e(7,5,0x8f,10,fVar4,_DAT_00b6bab0 * fVar2 + _DAT_008cc020,0x40400000);
    thunk_FUN_00401f7e(8,0x13,0x8a,0x1a,uVar3,fVar4,0x40400000);
    *(undefined1 *)(in_ECX + 0x244) = 1;
    return;
  }
  if (*(char *)(in_ECX + 0x244) != '\0') {
    if (*(int *)(in_ECX + 0x120) != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0x120) = 0;
    }
    if (*(int *)(in_ECX + 0x128) != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0x128) = 0;
    }
  }
  *(undefined1 *)(in_ECX + 0x244) = 0;
  *(undefined4 *)(in_ECX + 0x248) = 0xbf800000;
  return;
}

