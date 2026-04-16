/*
 * Decompiled function
 * Entry address: 0x7037c0
 * Signature: undefined FUN_007037c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FID_conflict:__time32 @ 0x824106 | (global)
 * CALLEE: FUN_00821b11 @ 0x821b11 | (global)
 * CALLEE: FUN_00561a80 @ 0x561a80 | (global)
 * CALLEE: FUN_00561a40 @ 0x561a40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00700ec0 @ 0x700ec0 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: typedef __time32_t long | typedef __time32_t long
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007037c0(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  __time32_t _Var3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  
  if (param_2 != '\0') {
    iVar2 = FUN_007fb2d0(DAT_00c402b0,0,1);
    iVar6 = DAT_00b7cb84;
    uVar8 = 0;
    _Var3 = FID_conflict___time32((__time32_t *)0x0);
    FUN_00821b11(_Var3 + iVar6);
    uVar4 = FUN_00561a80();
    uVar5 = FUN_00561a40();
    FUN_00821b11(uVar4 / uVar5);
    puVar7 = (undefined1 *)(iVar2 + 2);
    iVar6 = 0x10000;
    do {
      iVar2 = DAT_00b7cb84;
      uVar8 = uVar8 + 1;
      if (99 < uVar8) {
        uVar8 = 0;
        DAT_00c4031c = DAT_00c4031c + 1;
        _Var3 = FID_conflict___time32((__time32_t *)0x0);
        FUN_00821b11(_Var3 + DAT_00c4031c + iVar2);
      }
      iVar2 = _rand();
      uVar1 = (undefined1)iVar2;
      puVar7[1] = uVar1;
      *puVar7 = uVar1;
      puVar7[-1] = uVar1;
      puVar7[-2] = uVar1;
      puVar7 = puVar7 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    FUN_007faec0(DAT_00c402b0);
  }
  thunk_FUN_00409aaa();
  FUN_00700d70();
  (**(code **)(DAT_00c97b24 + 0x20))(2,1);
  (**(code **)(DAT_00c97b24 + 0x20))(9,2);
  _DAT_00c40208 = 1.5;
  if (0x280 < DAT_00c17044) {
    _DAT_00c40208 = (float)DAT_00c17044 * 0.0015625 * 1.5;
  }
  _DAT_00c401ec = 0;
  _DAT_00c401f0 = 0;
  _DAT_00c4020c = 0;
  _DAT_00c40224 = 0;
  _DAT_00c40228 = ((float)DAT_00c17048 / (float)DAT_00c17044) * _DAT_00c40208;
  _DAT_00c40240 = _DAT_00c40208;
  _DAT_00c40244 = _DAT_00c40228;
  FUN_00700ec0(0,0,(float)DAT_00c17044,(float)DAT_00c17048,0xff,0xff,0xff,param_1,DAT_00c402b0);
  _DAT_00c401ec = 0;
  _DAT_00c401f0 = 0;
  _DAT_00c40208 = 1.0;
  _DAT_00c4020c = 0;
  _DAT_00c40224 = 0;
  _DAT_00c40228 = 1.0;
  _DAT_00c40240 = 1.0;
  _DAT_00c40244 = 1.0;
  FUN_00700e00();
  return;
}

