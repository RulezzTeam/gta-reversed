/*
 * Decompiled function
 * Entry address: 0x53e230
 * Signature: undefined FUN_0053e230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0045c210 @ 0x45c210 | (global)
 * CALLEE: FUN_0060f8c0 @ 0x60f8c0 | (global)
 * CALLEE: FUN_00455000 @ 0x455000 | (global)
 * CALLEE: FUN_00514860 @ 0x514860 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_00507030 @ 0x507030 | (global)
 * CALLEE: FUN_0058fae0 @ 0x58fae0 | (global)
 * CALLEE: FUN_00721660 @ 0x721660 | (global)
 * CALLEE: thunk_FUN_01569fd0 @ 0x44cc20 | (global)
 * CALLEE: FUN_0069efc0 @ 0x69efc0 | (global)
 * CALLEE: FUN_0043cec0 @ 0x43cec0 | (global)
 * CALLEE: FUN_00447790 @ 0x447790 | (global)
 * CALLEE: thunk_FUN_00719840 @ 0x71a210 | (global)
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_0053e230(void)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_18 [4];
  int iStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  (**(code **)(DAT_00c97b24 + 0x20))(6,0);
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
  FUN_0045c210();
  FUN_0060f8c0();
  FUN_00455000();
  if ((DAT_00b6f065 != '\0') && (DAT_00ba6793 == '\0')) {
    FUN_00514860();
  }
  iVar3 = FUN_0056e210(0xffffffff);
  iVar4 = iStack_14;
  if (iVar3 != 0) {
    iVar4 = *(int *)(*(char *)(iVar3 + 0x718) * 0x1c + 0x5a0 + iVar3);
  }
  sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
  bVar2 = false;
  if (((((sVar1 == 7) || (sVar1 == 0x27)) || (sVar1 == 8)) || ((sVar1 == 0x28 || (sVar1 == 0x2e))))
     || (sVar1 == 0x2d)) {
    bVar2 = true;
  }
  if (((iVar4 == 0x22) || (iVar4 == 0x13)) && (bVar2)) {
    FUN_007170c0(0,0,0,0xff);
    fStack_8 = (float)DAT_00c17044;
    iStack_14 = DAT_00c17048 / 2;
    fStack_4 = 0.0;
    fStack_10 = 0.0;
    if (iVar4 == 0x13) {
      fStack_c = (float)iStack_14 - (float)DAT_00c17048 * 0.002232143 * 180.0;
      thunk_FUN_00409737(&fStack_10,auStack_18);
      fStack_c = (float)DAT_00c17048;
      iStack_14 = DAT_00c17048 / 2;
      fStack_4 = fStack_c * 0.002232143 * 170.0 + (float)iStack_14;
    }
    else {
      fStack_c = (float)iStack_14 - (float)DAT_00c17048 * 0.002232143 * 210.0;
      thunk_FUN_00409737(&fStack_10,auStack_18);
      fStack_c = (float)DAT_00c17048;
      iStack_14 = DAT_00c17048 / 2;
      fStack_4 = fStack_c * 0.002232143 * 210.0 + (float)iStack_14;
    }
    fStack_8 = (float)DAT_00c17044;
    fStack_10 = 0.0;
    thunk_FUN_00409737(&fStack_10,auStack_18);
    iStack_14 = DAT_00c17044 / 2;
    fStack_10 = 0.0;
    fStack_4 = 0.0;
    fStack_8 = (float)iStack_14 - (float)DAT_00c17044 * 0.0015625 * 210.0;
    fStack_c = (float)DAT_00c17048;
    thunk_FUN_00409737(&fStack_10,auStack_18);
    fStack_8 = (float)DAT_00c17044;
    iStack_14 = DAT_00c17044 / 2;
    fStack_10 = fStack_8 * 0.0015625 * 210.0 + (float)iStack_14;
    fStack_4 = 0.0;
    fStack_c = (float)DAT_00c17048;
    thunk_FUN_00409737(&fStack_10,auStack_18);
  }
  FUN_00507030();
  FUN_0058fae0();
  FUN_00721660();
  thunk_FUN_01569fd0();
  FUN_0069efc0(1);
  FUN_0043cec0();
  FUN_00447790();
  thunk_FUN_00719840();
  return;
}

