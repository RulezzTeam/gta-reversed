/*
 * Decompiled function
 * Entry address: 0x500ab0
 * Signature: undefined FUN_00500ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_00540080 @ 0x540080 | (global)
 * CALLEE: FUN_004fa630 @ 0x4fa630 | (global)
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00500ab0(float param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  short sVar4;
  float10 fVar5;
  float fStack_8;
  
  FUN_0053fb70(0);
  iVar2 = *(int *)((int)param_1 + 0x10);
  if ((*(byte *)(iVar2 + 0x5b9) & 1) == 0) {
    fVar1 = *(float *)(iVar2 + 0x5a4);
  }
  else {
    fVar1 = 0.0;
  }
  if ((*(byte *)(iVar2 + 0x5b8) & 0x40) == 0) {
    fVar1 = -fVar1;
  }
  fVar3 = fVar1;
  if (fVar1 < 0.0) {
    fVar3 = -fVar1;
  }
  if (fVar3 <= 1.0) {
    fVar3 = fVar1;
    if (fVar1 < 0.0) {
      fVar3 = -fVar1;
    }
    if (fVar3 < 0.0) {
      param_1 = 0.0;
      goto LAB_00500b83;
    }
  }
  fVar3 = fVar1;
  if (fVar1 < 0.0) {
    fVar3 = -fVar1;
  }
  if (fVar3 <= 1.0) {
    param_1 = fVar1;
    if (fVar1 < 0.0) {
      param_1 = -fVar1;
    }
  }
  else {
    param_1 = 1.0;
  }
LAB_00500b83:
  if ((*(byte *)(iVar2 + 0x36) & 0xf8) == 0) {
    fVar3 = fVar1;
    if (fVar1 < 0.0) {
      fVar3 = -fVar1;
    }
    if (0.001 <= fVar3) {
      if (fVar1 <= 0.0) {
        FUN_00540080();
        sVar4 = FUN_005403f0();
        fStack_8 = (float)(int)sVar4;
      }
      else {
        sVar4 = FUN_00540080();
        fStack_8 = (float)(int)sVar4;
        FUN_005403f0();
      }
    }
    else {
      fStack_8 = 0.0;
      FUN_005403f0();
      FUN_00540080();
    }
  }
  if (((*(byte *)(iVar2 + 0x5b9) & 1) == 0) && ((*(byte *)(iVar2 + 0x5b8) & 8) != 0)) {
    fVar1 = _DAT_00b6ba88 * param_1 + _DAT_008cbf44;
    fVar5 = (float10)FUN_004d9d90(param_1,4,&DAT_008cc1e8);
    fVar5 = (float10)fStack_8 * (float10)0.003921569 * fVar5;
    if ((float10)-100.0 <= fVar5) {
      fVar5 = (float10)FUN_004d9e50((float)fVar5);
      FUN_004fa630(0,fVar1,(float)(fVar5 * (float10)20.0 + (float10)_DAT_008cbf3c));
      return;
    }
    FUN_004fa630(0xffffffff,fVar1,0xc2c80000);
    return;
  }
  FUN_004fa630(0xffffffff,0x3f800000,0xc2c80000);
  return;
}

