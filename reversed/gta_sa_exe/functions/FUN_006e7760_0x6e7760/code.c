/*
 * Decompiled function
 * Entry address: 0x6e7760
 * Signature: undefined FUN_006e7760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: FUN_00700ec0 @ 0x700ec0 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef6b0 @ 0x7ef6b0 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float[6] | float[6
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e7760(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fStack_58;
  int iStack_50;
  int iStack_4c;
  float afStack_30 [6];
  float afStack_18 [6];
  
  if ((DAT_008d37d4 == '\0') || (DAT_008d37d5 == '\0')) {
    return;
  }
  if ((DAT_00c8132c < _DAT_008d514c) && (iVar3 = FUN_00821b40(), iVar5 = DAT_00c228e4, iVar3 != 0))
  {
    fVar1 = _DAT_008d37e4 / (float)iVar3;
    DAT_00c228e4 = 0;
    if (DAT_00c228e8 == '\0') {
      _DAT_00c228f0 = _DAT_00c228f0 - DAT_00b7cb5c;
      if (_DAT_00c228f0 < 0.0 != (_DAT_00c228f0 == 0.0)) {
        _DAT_00c228f0 = 0.0;
        _DAT_00c228ec = _DAT_00c228ec - DAT_00b7cb5c * _DAT_008d37f0;
        if (_DAT_00c228ec < 0.0) {
          _DAT_00c228ec = 0.0;
        }
      }
    }
    else {
      _DAT_00c228ec = DAT_00b7cb5c * _DAT_008d37f0 + _DAT_00c228ec;
      if (1.0 < _DAT_00c228ec) {
        _DAT_00c228ec = 1.0;
      }
      _DAT_00c228f0 = 40.0;
    }
    DAT_00c228e8 = 0;
    if (0.0 < _DAT_00c228ec) {
      FUN_00821b40();
      uVar4 = FUN_00821b40();
      thunk_FUN_00409aaa();
      FUN_00700d70();
      FUN_00700ec0(0,0,(float)DAT_00c17044,(float)DAT_00c17048,DAT_008d37ec,DAT_008d37ec >> 8 & 0xff
                   ,DAT_008d37ec >> 0x10 & 0xff,uVar4,0);
      FUN_00700e00();
      if (_DAT_00c228ec == 1.0) {
        return;
      }
    }
    thunk_FUN_00409aaa();
    FUN_00700d70();
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    uVar2 = DAT_008d37e8 >> 0x18;
    iVar7 = 0;
    iVar3 = FUN_00821b40();
    iStack_4c = 0;
    uVar6 = DAT_008d37e8;
    if (0 < iVar5) {
      do {
        fStack_58 = (float)(&DAT_00c213b8)[iStack_4c];
        afStack_30[0] = (float)(int)(short)(&DAT_00c21188)[iStack_4c];
        afStack_18[0] = (float)(int)(short)(&DAT_00c21214)[iStack_4c];
        afStack_30[1] = (float)(int)(short)(&DAT_00c212a0)[iStack_4c];
        afStack_18[1] = afStack_18[0];
        afStack_30[2] = afStack_30[1];
        afStack_18[2] = (float)(int)(short)(&DAT_00c2132c)[iStack_4c];
        afStack_18[4] = afStack_18[2];
        afStack_30[3] = afStack_30[0];
        afStack_18[5] = afStack_18[2];
        afStack_18[3] = afStack_18[0];
        afStack_30[4] = afStack_30[1];
        afStack_30[5] = afStack_30[0];
        if (0 < iVar3) {
          iStack_50 = iVar3;
          do {
            iVar9 = 0;
            iVar8 = iVar7;
            do {
              (&DAT_00c4d958)[iVar8 * 9] = *(undefined4 *)((int)afStack_30 + iVar9);
              (&DAT_00c4d95c)[iVar8 * 9] = *(undefined4 *)((int)afStack_18 + iVar9);
              (&DAT_00c4d960)[iVar8 * 9] = fStack_58;
              iVar7 = iVar8 + 1;
              (&DAT_00c4d970)[iVar8 * 9] =
                   ((uVar6 & 0xff | uVar2 << 8) << 8 | uVar6 >> 8 & 0xff) << 8 |
                   DAT_008d37e8 >> 0x10 & 0xff;
              if (iVar7 == 0x7fe) {
                iVar7 = FUN_007ef450(&DAT_00c4d958,0x7fe,0,8);
                if (iVar7 != 0) {
                  FUN_007ef6b0(3);
                  FUN_007ef520();
                }
                iVar7 = 0;
                uVar6 = DAT_008d37e8;
              }
              iVar9 = iVar9 + 4;
              iVar8 = iVar7;
            } while (iVar9 < 0x18);
            fStack_58 = fStack_58 + fVar1;
            iStack_50 = iStack_50 + -1;
          } while (iStack_50 != 0);
        }
        iStack_4c = iStack_4c + 1;
      } while (iStack_4c < iVar5);
      if ((0 < iVar7) && (iVar5 = FUN_007ef450(&DAT_00c4d958,iVar7,0,8), iVar5 != 0)) {
        FUN_007ef6b0(3);
        FUN_007ef520();
      }
    }
    FUN_00700e00();
    return;
  }
  DAT_00c228e4 = 0;
  return;
}

