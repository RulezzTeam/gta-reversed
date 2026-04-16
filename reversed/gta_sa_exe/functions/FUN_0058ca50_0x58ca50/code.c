/*
 * Decompiled function
 * Entry address: 0x58ca50
 * Signature: undefined FUN_0058ca50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719600 @ 0x719600 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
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

void FUN_0058ca50(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iStack_4;
  
  if (DAT_00baadc0 == '\0') {
    _DAT_00baa3e4 = 0.0;
    return;
  }
  iStack_4 = in_ECX;
  if ((_DAT_00bab224 & 1) == 0) {
    _DAT_00bab224 = _DAT_00bab224 | 1;
    iStack_4 = DAT_00c17048 / 2;
    DAT_00bab220 = (float)iStack_4 - (float)DAT_00c17048 * 0.002232143 * 30.0;
  }
  if (_DAT_00baa3e4 == 0.0) {
    _DAT_00baa3e4 = 1.0;
    _DAT_00baa3ac = 0.0;
    if (DAT_00baa448 != 0) {
      DAT_00baa448 = 0;
    }
    if (DAT_00baa930 != 0) {
      DAT_00baa930 = 0;
    }
    if (DAT_00baacc0 != '\0') {
      DAT_00bab220 = (float)(DAT_00c17048 / 2) - (float)DAT_00c17048 * 0.002232143 * 30.0;
      return;
    }
    DAT_00bab220 = (float)(DAT_00c17048 / 2) - (float)DAT_00c17048 * 0.002232143 * 30.0;
    return;
  }
  iStack_4 = FUN_00821b40();
  fVar1 = (float)iStack_4;
  if (iStack_4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  _DAT_00baa3ac = fVar1 * 0.4 + _DAT_00baa3ac;
  if (255.0 < _DAT_00baa3ac) {
    _DAT_00baa3ac = 255.0;
  }
  FUN_007195c0(0,0);
  FUN_00719380((float)DAT_00c17044 * 0.0015625 * 2.1,(float)DAT_00c17048 * 0.002232143 * 2.1);
  FUN_007195b0(1);
  FUN_00719600(0);
  FUN_00719610(0);
  FUN_00719490(0);
  FUN_00719590(3);
  uVar2 = FUN_00821b40();
  puVar3 = (undefined4 *)FUN_007170c0(0,0,0,uVar2);
  FUN_00719510(*puVar3);
  uVar2 = FUN_00821b40();
  puVar3 = (undefined4 *)FUN_0058fee0(&iStack_4,4,uVar2);
  FUN_00719430(*puVar3);
  iStack_4 = DAT_00c17044 / 2;
  FUN_0071a820((float)iStack_4,DAT_00bab220,&DAT_00baadc0);
  return;
}

