/*
 * Decompiled function
 * Entry address: 0x4f8df0
 * Signature: undefined FUN_004f8df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004f87d0 @ 0x4f87d0 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f8df0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar3 = 0xffffffff;
  uStack_8 = -100.0;
  uStack_4 = 1.0;
  if (((*(byte *)(iVar2 + 0x428) & 0x10) != 0) &&
     ((*(float *)(iVar2 + 0x49c) < 0.0 || (*(char *)(iVar2 + 0x4b4) == '\0')))) {
    if (*(char *)(iVar2 + 0x961) == '\0') {
      if (*(char *)(iVar2 + 0x962) != '\0') {
        *(float *)(iVar2 + 0x964) = *(float *)(iVar2 + 0x964) * 0.4;
      }
      fVar1 = *(float *)(iVar2 + 0x964);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x1c) / *(float *)(*(int *)(param_1 + 0x14) + 0x60);
    }
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    uVar3 = 0x13;
    if (0.0 <= *(float *)(*(int *)(param_1 + 0x10) + 0x49c)) {
      uVar3 = 0x14;
    }
    uStack_4 = _DAT_008cbd28 * fVar1 + _DAT_008cbd24;
    if (0.0 < fVar1) {
      fVar4 = (float10)FUN_004d9e50(fVar1);
      uStack_8 = (float)(fVar4 * (float10)20.0 + (float10)_DAT_008cbd2c);
    }
  }
  FUN_004f87d0(uVar3,uStack_4,uStack_8);
  return;
}

