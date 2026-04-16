/*
 * Decompiled function
 * Entry address: 0x58d240
 * Signature: undefined FUN_0058d240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_0058fee0 @ 0x58fee0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_0071a820 @ 0x71a820 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058d240(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iStack_4;
  
  if (DAT_00baad40 == '\0') {
    DAT_00baa3e0 = 0.0;
    return;
  }
  if (DAT_00baa3e0 == 0.0) {
    _DAT_00baa3c4 = -60.0;
    DAT_00baa3e0 = 1.0;
    DAT_00baa930 = 0;
    DAT_00baa934 = 0;
    FUN_00588be0(0,1);
    return;
  }
  FUN_007195c0(0,0);
  FUN_007195b0(1);
  FUN_007194f0(0);
  FUN_00719610(2);
  FUN_00719490(3);
  FUN_00719380((float)DAT_00c17044 * 0.0015625,(float)DAT_00c17048 * 0.002232143 * 1.3);
  iStack_4 = DAT_00c17044 + -0x14;
  if ((float)iStack_4 <= _DAT_00baa3c4) {
    DAT_00baa3e0 = DAT_00b7cb5c + DAT_00baa3e0;
    if (120.0 <= DAT_00baa3e0) {
      DAT_00baa3e0 = 120.0;
      iStack_4 = FUN_00821b40();
      fVar1 = (float)iStack_4;
      if (iStack_4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      _DAT_00baa3a8 = _DAT_00baa3a8 - fVar1;
    }
    if (_DAT_00baa3a8 < 0.0 != (_DAT_00baa3a8 == 0.0)) {
      _DAT_00baa3a8 = 0.0;
      DAT_00baad40 = '\0';
      DAT_00baa3e0 = 0.0;
    }
  }
  else {
    iStack_4 = FUN_00821b40();
    fVar1 = (float)iStack_4;
    if (iStack_4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    _DAT_00baa3a8 = 255.0;
    _DAT_00baa3c4 = fVar1 * 0.3 + _DAT_00baa3c4;
  }
  FUN_00719590(2);
  uVar2 = FUN_00821b40();
  puVar3 = (undefined4 *)FUN_007170c0(0,0,0,uVar2);
  FUN_00719510(*puVar3);
  uVar2 = FUN_00821b40();
  puVar3 = (undefined4 *)FUN_0058fee0(&iStack_4,6,uVar2);
  FUN_00719430(*puVar3);
  FUN_0071a820((float)DAT_00c17044 - (float)DAT_00c17044 * 0.0015625 * 20.0,
               (float)DAT_00c17048 - (float)DAT_00c17048 * 0.002232143 * 115.0,&DAT_00baad40);
  FUN_00719590(0);
  return;
}

