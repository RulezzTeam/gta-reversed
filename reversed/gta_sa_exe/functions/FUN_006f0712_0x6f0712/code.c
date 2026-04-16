/*
 * Decompiled function
 * Entry address: 0x6f0712
 * Signature: undefined FUN_006f0712(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f0712(void)

{
  int iVar1;
  int unaff_ESI;
  
  _DAT_00c27914 = 0;
  _DAT_00c27918 = 0;
  _DAT_00c27938 = 0x3f800000;
  _DAT_00c2793c = 0;
  _DAT_00c2795c = 0;
  _DAT_00c27960 = 0x3f800000;
  _DAT_00c27980 = 0x3f800000;
  _DAT_00c27984 = 0x3f800000;
  (**(code **)(DAT_00c97b24 + 0x20))(1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(10,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
  if (DAT_0096914b == '\0') {
    FUN_0059ad70(&stack0x00000004);
    iVar1 = FUN_007ef450(&DAT_00c278f8,4,&stack0x00000004,1);
    if (iVar1 != 0) {
      FUN_007ef550(3,&DAT_00c27988,6);
      FUN_007ef520();
    }
  }
  if (*(short *)(unaff_ESI + 0x22) == 0x1d8) {
    _DAT_00c278f8 = 0xbf8b22d1;
    _DAT_00c278fc = 0x3f54bc6a;
    _DAT_00c27900 = 0x3ec3126f;
    _DAT_00c2791c = 0x3f8b22d1;
    _DAT_00c27920 = 0x3f54bc6a;
    _DAT_00c27924 = 0x3ec3126f;
    _DAT_00c27940 = 0xbf8c6a7f;
    _DAT_00c27944 = 0xc03e872b;
    _DAT_00c27948 = 0x3ec3126f;
    _DAT_00c27964 = 0x3f8c6a7f;
    _DAT_00c27968 = 0xc03e872b;
    _DAT_00c2796c = 0x3ec3126f;
    _DAT_00c27914 = 0;
    _DAT_00c27918 = 0;
    _DAT_00c27938 = 0x3f800000;
    _DAT_00c2793c = 0;
    _DAT_00c2795c = 0;
    _DAT_00c27960 = 0x3f800000;
    _DAT_00c27980 = 0x3f800000;
    _DAT_00c27984 = 0x3f800000;
    if (DAT_0096914b == '\0') {
      FUN_0059ad70(&stack0x00000004);
      iVar1 = FUN_007ef450(&DAT_00c278f8,4,&stack0x00000004,1);
      if (iVar1 != 0) {
        FUN_007ef550(3,&DAT_00c27988,6);
        FUN_007ef520();
      }
    }
  }
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  return;
}

