/*
 * Decompiled function
 * Entry address: 0x7011c0
 * Signature: undefined FUN_007011c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00700ec0 @ 0x700ec0 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007011c0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_00c40158;
  if (0.0 < _DAT_00c40300) {
    _DAT_00c40300 = _DAT_00c40300 - DAT_00b7cb5c;
    if (_DAT_00c40300 < 0.0 != (_DAT_00c40300 == 0.0)) {
      _DAT_00c40300 = 0.0;
    }
    thunk_FUN_00409aaa();
    FUN_00700d70();
    (**(code **)(DAT_00c97b24 + 0x20))(10,2);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
    iVar2 = FUN_00821b40();
    if (0 < iVar2) {
      do {
        FUN_00700ec0(0,0,(float)_DAT_00c4015c,(float)_DAT_00c40160,8,8,8,0xff,uVar1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00700e00();
  }
  thunk_FUN_00409aaa();
  FUN_00700d70();
  (**(code **)(DAT_00c97b24 + 0x20))(10,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,3);
  FUN_00700ec0(0,0,(float)DAT_00c17044,(float)DAT_00c17048,0x20,0xff,0x20,0xff,0);
  FUN_00700e00();
  return;
}

