/*
 * Decompiled function
 * Entry address: 0x58c6a0
 * Signature: undefined FUN_0058c6a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071a5e0 @ 0x71a5e0 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719600 @ 0x719600 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_0058fee0 @ 0x58fee0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058c6a0(void)

{
  float fVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  int iStack_4;
  
  iStack_4 = in_ECX;
  if ((_DAT_00bab21c & 1) == 0) {
    _DAT_00bab21c = _DAT_00bab21c | 1;
    iStack_4 = DAT_00c17048 / 2;
    DAT_00bab218 = (float)iStack_4 - (float)DAT_00c17048 * 0.002232143 * 10.0;
  }
  if (DAT_00baacc0 == '\0') {
    DAT_00baa3dc = 0.0;
    return;
  }
  if (DAT_00baa3dc != 0.0) {
    FUN_007195c0(0,0);
    FUN_00719380((float)DAT_00c17044 * 0.0015625 * 1.3,(float)DAT_00c17048 * 0.002232143 * 1.8);
    FUN_007195b0(1);
    FUN_00719600(0);
    FUN_00719610(0);
    FUN_007194e0((float)DAT_00c17044 * 0.0015625 * 590.0);
    FUN_00719490(3);
    FUN_00719590(2);
    uVar4 = FUN_00821b40();
    puVar5 = (undefined4 *)FUN_007170c0(0,0,0,uVar4);
    FUN_00719510(*puVar5);
    uVar4 = FUN_00821b40();
    puVar5 = (undefined4 *)FUN_0058fee0(&iStack_4,6,uVar4);
    FUN_00719430(*puVar5);
    iVar2 = DAT_00c17044;
    iStack_4 = DAT_00c17044 + -0x14;
    if ((float)iStack_4 <= _DAT_00baa3c0) {
      DAT_00baa3dc = DAT_00b7cb5c + DAT_00baa3dc;
      if (120.0 <= DAT_00baa3dc) {
        DAT_00baa3dc = 120.0;
        iVar6 = FUN_00821b40();
        fVar1 = (float)iVar6;
        if (iVar6 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        _DAT_00baa3a4 = _DAT_00baa3a4 - fVar1 * 0.3;
      }
      if (_DAT_00baa3a4 < 0.0 != (_DAT_00baa3a4 == 0.0)) {
        _DAT_00baa3a4 = 0.0;
        DAT_00baacc0 = '\0';
      }
    }
    else {
      iVar6 = FUN_00821b40();
      fVar1 = (float)iVar6;
      if (iVar6 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      _DAT_00baa3c0 = _DAT_00baa3c0 + fVar1 * 0.3;
      _DAT_00baa3a4 = fVar1 * 0.3 + _DAT_00baa3a4;
      if (255.0 < _DAT_00baa3a4) {
        _DAT_00baa3a4 = 255.0;
      }
    }
    iStack_4 = iVar2 / 2;
    FUN_0071a700((float)iStack_4,DAT_00bab218,&DAT_00baacc0);
    return;
  }
  _DAT_00baa3c0 = -60.0;
  DAT_00baa3dc = 1.0;
  _DAT_00baa3a4 = 0.0;
  if ((DAT_00baae40 == '\0') && (DAT_00baaf40 == '\0')) {
    if (DAT_00baadc0 == '\0') {
      iStack_4 = DAT_00c17044 / 2;
      sVar3 = FUN_0071a5e0((float)iStack_4,
                           (float)(DAT_00c17048 / 2) - (float)DAT_00c17048 * 0.002232143 * 10.0,
                           &DAT_00baacc0);
      if (1 < sVar3) {
        DAT_00bab218 = ((float)(DAT_00c17048 / 2) - (float)DAT_00c17048 * 0.002232143 * 10.0) -
                       (float)DAT_00c17048 * 0.002232143 * 15.0;
        return;
      }
    }
    DAT_00bab218 = (float)(DAT_00c17048 / 2) - (float)DAT_00c17048 * 0.002232143 * 10.0;
    return;
  }
  DAT_00bab218 = (float)DAT_00c17048 * 0.002232143 * 25.0 +
                 ((float)(DAT_00c17048 / 2) - (float)DAT_00c17048 * 0.002232143 * 10.0);
  return;
}

