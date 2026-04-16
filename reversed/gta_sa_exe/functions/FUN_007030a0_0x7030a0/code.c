/*
 * Decompiled function
 * Entry address: 0x7030a0
 * Signature: undefined FUN_007030a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00700ec0 @ 0x700ec0 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007030a0(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = *(int *)(&DAT_00b6f1c4 + (uint)DAT_00b6f081 * 0x238);
  iVar6 = 0;
  fStack_8 = 0.0;
  fStack_4 = 0.0;
  iVar4 = 6;
  pfVar5 = (float *)&DAT_008d51f0;
  do {
    if (*pfVar5 <= param_1) {
      iVar4 = iVar4 * 0x10;
      fStack_8 = *(float *)(iVar4 + 0x8d5198);
      fStack_4 = *(float *)(iVar4 + 0x8d519c);
      iVar6 = *(int *)(iVar4 + 0x8d5194);
      break;
    }
    pfVar5 = pfVar5 + -4;
    iVar4 = iVar4 + -1;
  } while (0x8d518f < (int)pfVar5);
  if ((iVar1 == 1) || (iVar1 == 2)) {
    fStack_8 = (float)((int)fStack_8 / 2);
    fStack_4 = 0.0;
  }
  if (0 < iVar6) {
    thunk_FUN_00409aaa();
    FUN_00700d70();
    fStack_28 = 0.0;
    fStack_14 = 0.0;
    if (0 < (int)fStack_4) {
      fStack_28 = DAT_00c4016c * (float)(int)fStack_4 * 0.004;
      fStack_14 = DAT_00c40170 * (float)(int)fStack_4 * 0.004;
      iVar4 = _rand();
      fStack_28 = (float)iVar4 * 3.051851e-05 * fStack_28;
      iVar4 = _rand();
      fStack_14 = (float)iVar4 * 3.051851e-05 * fStack_14;
    }
    fVar2 = DAT_00c4016c * (float)(int)fStack_8 * 0.0025;
    fVar3 = (float)(int)fStack_8 * DAT_00c40170 * 0.0025;
    fStack_c = -fVar2;
    fStack_1c = -fVar3;
    fStack_30 = fStack_14;
    fStack_2c = fStack_28;
    fStack_24 = fVar3;
    fStack_20 = fVar3;
    fStack_18 = fStack_1c;
    fStack_10 = fVar2;
    fStack_8 = fStack_c;
    fStack_4 = fVar2;
    if (0 < iVar6) {
      do {
        if (iVar1 == 1) {
          fStack_2c = 0.0;
          fStack_28 = 0.0;
          fStack_30 = 0.0;
          fStack_14 = 0.0;
          fStack_24 = 0.0;
          fStack_c = 0.0;
          fStack_20 = 0.0;
          fStack_8 = 0.0;
          fStack_1c = 0.0;
          fStack_18 = 0.0;
        }
        if (iVar1 == 2) {
          fStack_2c = 0.0;
          fStack_28 = 0.0;
          fStack_30 = 0.0;
          fStack_14 = 0.0;
          fStack_10 = 0.0;
          fStack_24 = 0.0;
          fStack_20 = 0.0;
          fStack_1c = 0.0;
          fStack_4 = 0.0;
          fStack_18 = 0.0;
        }
        _DAT_00c401ec = DAT_00c40164 + fStack_10 + fStack_2c;
        _DAT_00c401f0 = DAT_00c40168 + fStack_24 + fStack_30;
        _DAT_00c40208 = (DAT_00c4016c + fStack_c) - fStack_28;
        _DAT_00c4020c = DAT_00c40168 + fStack_20 + fStack_30;
        _DAT_00c40224 = DAT_00c40164 + fStack_4 + fStack_2c;
        _DAT_00c40228 = (DAT_00c40170 + fStack_18) - fStack_28;
        _DAT_00c40240 = (DAT_00c4016c + fStack_8) - fStack_28;
        _DAT_00c40244 = (DAT_00c40170 + fStack_1c) - fStack_14;
        FUN_00700ec0(0,0,(float)DAT_00c17044,(float)DAT_00c17048,0xff,0xff,0xff,DAT_008d5104,
                     DAT_00c402d8);
        iVar6 = iVar6 + -1;
        fStack_c = fStack_c - fVar2;
        fStack_8 = fStack_8 - fVar2;
        fStack_1c = fStack_1c - fVar3;
        fStack_18 = fStack_18 - fVar3;
        fStack_24 = fStack_24 + fVar3;
        fStack_20 = fStack_20 + fVar3;
        fStack_10 = fStack_10 + fVar2;
        fStack_4 = fStack_4 + fVar2;
      } while (iVar6 != 0);
    }
    _DAT_00c401ec = 0.0;
    _DAT_00c401f0 = 0.0;
    _DAT_00c40208 = 1.0;
    _DAT_00c4020c = 0.0;
    _DAT_00c40224 = 0.0;
    _DAT_00c40228 = 1.0;
    _DAT_00c40240 = 1.0;
    _DAT_00c40244 = 1.0;
    FUN_00700e00();
    return;
  }
  return;
}

