/*
 * Decompiled function
 * Entry address: 0x60fbd0
 * Signature: undefined FUN_0060fbd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00610f40 @ 0x610f40 | (global)
 * CALLEE: thunk_FUN_01563620 @ 0x443ac0 | (global)
 * CALLEE: FUN_0060f8d0 @ 0x60f8d0 | (global)
 * CALLEE: thunk_FUN_005de5a0 @ 0x611550 | (global)
 * CALLEE: FUN_00612f90 @ 0x612f90 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: uint * | uint
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0060fbd0(int *param_1,uint *param_2,char param_3,char param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (DAT_00c0bc68 == 0) {
    return 0;
  }
  if (DAT_00c0fcb6 != '\0') {
    _rand();
    iVar4 = FUN_00821b40();
    if (iVar4 < 0x46) {
      *param_1 = 6;
      uVar5 = FUN_00610f40();
      *param_2 = uVar5;
      return 1;
    }
  }
  fStack_10 = _DAT_00c0e978 - (float)DAT_00c0ec38;
  fStack_14 = _DAT_00c0bc48 -
              ((float)DAT_00c0ec3c + (float)DAT_00c0ec40 + (float)DAT_00c0ec44 + (float)DAT_00c0ec48
               + (float)DAT_00c0ec4c + (float)DAT_00c0ec50 + (float)DAT_00c0ec54 +
               (float)DAT_00c0ec58 + (float)DAT_00c0ec5c + (float)DAT_00c0ec60);
  if (DAT_00c0fcb3 != '\0') {
    fStack_14 = 50.0;
  }
  if ((DAT_00c0fcb2 != '\0') || (param_3 != '\0')) {
    fStack_14 = -10.0;
  }
  fStack_c = _DAT_00c0bc44 - (float)DAT_00c0ec68;
  cVar3 = thunk_FUN_01563620();
  if (cVar3 != '\0') {
    fStack_c = -10.0;
  }
  if ((DAT_00c0fcb4 != '\0') || (param_4 != '\0')) {
    fStack_c = -10.0;
  }
  if ((DAT_00c0bc68 != 0) && (*(char *)(DAT_00c0bc68 + 0xf) < '\0')) {
    fStack_c = -10.0;
  }
  fStack_8 = _DAT_00c0bc40 - (float)(DAT_00c0ec6c + DAT_00c0ec70);
  if (fStack_8 < _FUN_00858ca0) {
    iVar4 = _rand();
    fStack_8 = (float)iVar4 * 3.051851e-05 * fStack_8;
  }
  if (fStack_c < _FUN_00858ca0) {
    iVar4 = _rand();
    fStack_c = (float)iVar4 * 3.051851e-05 * fStack_c;
  }
  if (fStack_10 < _FUN_00858ca0) {
    iVar4 = _rand();
    fStack_10 = (float)iVar4 * 3.051851e-05 * fStack_10;
  }
  if (fStack_14 < _FUN_00858ca0) {
    iVar4 = _rand();
    fStack_14 = (float)iVar4 * 3.051851e-05 * fStack_14;
  }
  if (DAT_00b72914 != 0) {
    fStack_10 = -10.0;
  }
  while( true ) {
    while( true ) {
      fVar1 = fStack_14;
      if (fStack_14 < fStack_10) {
        fVar1 = fStack_10;
      }
      fVar2 = fStack_c;
      if ((fStack_c < fVar1) && (fVar2 = fStack_14, fStack_14 < fStack_10)) {
        fVar2 = fStack_10;
      }
      fVar1 = fStack_8;
      if (fStack_8 < fVar2) {
        fVar2 = fStack_14;
        if (fStack_14 < fStack_10) {
          fVar2 = fStack_10;
        }
        fVar1 = fStack_c;
        if ((fStack_c < fVar2) && (fVar1 = fStack_14, fStack_14 < fStack_10)) {
          fVar1 = fStack_10;
        }
      }
      if (fVar1 < 0.0 != (fVar1 == 0.0)) {
        return 0;
      }
      if (fVar1 != fStack_10) break;
      *param_1 = 0x11;
      *param_2 = 0xffffffff;
      iVar6 = 0;
      iVar4 = DAT_008d2690;
      if (0 < *(short *)(&DAT_00c0ecc0 + DAT_008d2690 * 2)) {
        do {
          if ((&DAT_008e4cd0)[(uint)*(ushort *)(&DAT_00c0f358 + (iVar4 * 0x15 + iVar6) * 2) * 0x14]
              == '\x01') {
            *param_2 = (uint)*(ushort *)(&DAT_00c0f358 + (iVar4 * 0x15 + iVar6) * 2);
            iVar4 = DAT_008d2690;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(short *)(&DAT_00c0ecc0 + iVar4 * 2));
        if (-1 < (int)*param_2) {
          return 1;
        }
      }
      fStack_10 = 0.0;
    }
    if (fVar1 != fStack_14) {
      if (fVar1 == fStack_c) {
        *param_1 = 6;
        uVar5 = FUN_00610f40();
        *param_2 = uVar5;
        return 1;
      }
      if (fVar1 == fStack_8) {
        uVar5 = FUN_00612f90(0,0,0xffffffff,0xffffffff,0xffffffff,0,1,0,0);
        *param_2 = uVar5;
        if (((int)uVar5 < 0) || (uVar5 == 7)) {
          return 0;
        }
        *param_1 = *(int *)((&DAT_00a9b0c8)[uVar5] + 0x28);
      }
      return 1;
    }
    iVar4 = FUN_0060f8d0();
    *param_1 = iVar4;
    if (iVar4 == 0) {
      *param_2 = 0xffffffff;
    }
    else {
      uVar5 = thunk_FUN_005de5a0(iVar4 + -7);
      *param_2 = uVar5;
      if (-1 < (int)uVar5) {
        return 1;
      }
    }
    if (DAT_00c0fcb3 != '\0') break;
    fStack_14 = 0.0;
  }
  return 0;
}

