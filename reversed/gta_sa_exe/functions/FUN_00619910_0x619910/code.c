/*
 * Decompiled function
 * Entry address: 0x619910
 * Signature: undefined FUN_00619910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_00822394 @ 0x822394 | (global)
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00619910(float *param_1)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  float *unaff_EBX;
  undefined4 *unaff_EDI;
  float10 fVar3;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = FUN_007f0990(*(undefined4 *)(in_EAX + 4));
  *unaff_EDI = *(undefined4 *)(iVar2 + 0x30);
  unaff_EDI[1] = *(undefined4 *)(iVar2 + 0x34);
  unaff_EDI[2] = *(undefined4 *)(iVar2 + 0x38);
  fStack_10 = _DAT_008d2e14 * *(float *)(iVar2 + 0x28) +
              _DAT_008d2e10 * *(float *)(iVar2 + 0x24) + _DAT_008d2e0c * *(float *)(iVar2 + 0x20);
  if (fStack_10 <= 1.0) {
    if (fStack_10 < -1.0) {
      fStack_10 = -1.0;
    }
  }
  else {
    fStack_10 = 1.0;
  }
  fVar3 = (float10)FUN_00822394((double)fStack_10);
  *param_1 = (float)((float10)90.0 - fVar3 * (float10)57.295776);
  fStack_c = *(float *)(iVar2 + 0x20) - _DAT_008d2e0c * fStack_10;
  fStack_8 = *(float *)(iVar2 + 0x24) - _DAT_008d2e10 * fStack_10;
  fStack_4 = *(float *)(iVar2 + 0x28) - _DAT_008d2e14 * fStack_10;
  FUN_007ed9b0(&fStack_c,&fStack_c);
  fVar1 = _DAT_008d2e20 * fStack_4 + _DAT_008d2e18 * fStack_c + _DAT_008d2e1c * fStack_8;
  if (fVar1 <= 1.0) {
    if (fVar1 < -1.0) {
      fVar1 = -1.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  fVar3 = (float10)FUN_00822394((double)fVar1);
  *unaff_EBX = (float)(fVar3 * (float10)57.295776);
  if (_DAT_008d2e08 * fStack_4 + _DAT_008d2e00 * fStack_c + _DAT_008d2e04 * fStack_8 < 0.0) {
    *unaff_EBX = (float)-(fVar3 * (float10)57.295776);
    return;
  }
  return;
}

