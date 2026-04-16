/*
 * Decompiled function
 * Entry address: 0x4a03c0
 * Signature: undefined FUN_004a03c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a03c0(int param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined1 auStack_1c [16];
  float fStack_c;
  
  iVar3 = FUN_0056e210(0);
  if ((*(int *)(param_1 + 0x460) == iVar3) ||
     (iVar3 = FUN_0056e210(1), *(int *)(param_1 + 0x460) == iVar3)) {
    iVar3 = FUN_0056e0d0(0xffffffff,0);
    if (DAT_00b6f03c == 0) {
      pfVar4 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar4 = (float *)(DAT_00b6f03c + 0x30);
    }
    fVar1 = (*pfVar4 - param_2) * (*pfVar4 - param_2) +
            (pfVar4[1] - param_3) * (pfVar4[1] - param_3) +
            (pfVar4[2] - param_4) * (pfVar4[2] - param_4);
    if (fVar1 < 625.0 == (fVar1 == 625.0)) {
      return;
    }
    if (fVar1 <= 400.0) {
      if ((fVar1 <= 64.0) && (iVar3 != 0)) goto LAB_004a0497;
      uVar2 = (uint)*(byte *)(param_1 + 0x22) + DAT_00b7cb4c & 1;
    }
    else {
      uVar2 = (uint)*(byte *)(param_1 + 0x22) + DAT_00b7cb4c & 3;
    }
    if (uVar2 == 0) {
LAB_004a0497:
      FUN_004ab290(0x3e800000,0x3df5c28f,0x3d75c28f,0x3f800000,0,0,0x3d4ccccd);
      iVar3 = 3;
      do {
        iVar5 = _rand();
        fStack_c = (float)iVar5 * 3.051851e-05 * 0.03 + 0.03;
        fVar1 = *(float *)(param_1 + 0x44);
        iVar5 = _rand();
        fStack_28 = (float)iVar5 * 3.051851e-05 * fVar1 * -1.5;
        fVar1 = *(float *)(param_1 + 0x48);
        iVar5 = _rand();
        fStack_24 = (float)iVar5 * 3.051851e-05 * fVar1 * -1.5;
        iVar5 = _rand();
        fStack_34 = param_2;
        fStack_30 = param_3;
        fStack_2c = param_4;
        fStack_20 = (float)iVar5 * 3.051851e-05 * 1.5 + _FUN_00858ca0;
        iVar5 = _rand();
        fStack_34 = ((float)iVar5 * 3.051851e-05 * 0.4 + fStack_34) - 0.2;
        iVar5 = _rand();
        fStack_30 = ((float)iVar5 * 3.051851e-05 * 0.4 + fStack_30) - 0.2;
        FUN_004aa440(&fStack_34,&fStack_28,0,auStack_1c,0xbf800000,param_6,0x3f19999a,0);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return;
    }
  }
  return;
}

