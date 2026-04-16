/*
 * Decompiled function
 * Entry address: 0x53e920
 * Signature: undefined FUN_0053e920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00561a80 @ 0x561a80 | (global)
 * CALLEE: FUN_00561a40 @ 0x561a40 | (global)
 * CALLEE: FUN_00561b10 @ 0x561b10 | (global)
 * CALLEE: FUN_00727350 @ 0x727350 | (global)
 * CALLEE: FUN_00719800 @ 0x719800 | (global)
 * CALLEE: FUN_0053bee0 @ 0x53bee0 | (global)
 * CALLEE: FUN_00507750 @ 0x507750 | (global)
 * CALLEE: FUN_007354e0 @ 0x7354e0 | (global)
 * CALLEE: FUN_0050ae20 @ 0x50ae20 | (global)
 * CALLEE: thunk_FUN_007453f0 @ 0x6194a0 | (global)
 * CALLEE: FUN_005556e0 @ 0x5556e0 | (global)
 * CALLEE: FUN_00553910 @ 0x553910 | (global)
 * CALLEE: FUN_00563430 @ 0x563430 | (global)
 * CALLEE: FUN_00706ab0 @ 0x706ab0 | (global)
 * CALLEE: FUN_00727140 @ 0x727140 | (global)
 * CALLEE: FUN_0053d7a0 @ 0x53d7a0 | (global)
 * CALLEE: FUN_00734650 @ 0x734650 | (global)
 * CALLEE: FUN_007ee2a0 @ 0x7ee2a0 | (global)
 * CALLEE: FUN_00726090 @ 0x726090 | (global)
 * CALLEE: FUN_0053df40 @ 0x53df40 | (global)
 * CALLEE: FUN_00732f30 @ 0x732f30 | (global)
 * CALLEE: FUN_0053e8d0 @ 0x53e8d0 | (global)
 * CALLEE: FUN_0053e170 @ 0x53e170 | (global)
 * CALLEE: FUN_0050bf80 @ 0x50bf80 | (global)
 * CALLEE: FUN_0050b8f0 @ 0x50b8f0 | (global)
 * CALLEE: FUN_0053e230 @ 0x53e230 | (global)
 * CALLEE: FUN_006ff420 @ 0x6ff420 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_0072fc70 @ 0x72fc70 | (global)
 * CALLEE: FUN_007328c0 @ 0x7328c0 | (global)
 * CALLEE: FUN_007ee340 @ 0x7ee340 | (global)
 * CALLEE: thunk_FUN_00745210 @ 0x619450 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053e920(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  float fStack_8;
  float fStack_4;
  
  FUN_00561a80();
  FUN_00561a40();
  do {
    uVar3 = FUN_00561a80();
    uVar4 = FUN_00561a40();
  } while (uVar3 / uVar4 - _DAT_00b72ca8 < 0xe);
  uVar3 = FUN_00561a80();
  _DAT_00b72ca8 = FUN_00561a40();
  _DAT_00b72ca8 = uVar3 / _DAT_00b72ca8;
  FUN_00561b10();
  FUN_00727350();
  FUN_00719800();
  DAT_00c3f0d0 = 0;
  FUN_0053bee0();
  FUN_00507750();
  FUN_007354e0(DAT_00c17038);
  if (param_1 != 0) {
    if ((DAT_00ba67a4 == '\0') && (iVar5 = FUN_0050ae20(), iVar5 != 2)) {
      fStack_8 = (float)DAT_00c17044 * 0.5;
      fStack_4 = (float)DAT_00c17048 * 0.5;
      thunk_FUN_007453f0(&fStack_8);
      FUN_005556e0();
      FUN_00553910();
      FUN_00563430();
      FUN_00706ab0();
      FUN_00727140();
      uVar8 = DAT_00b7c4c8;
      uVar7 = DAT_00b7c4c6;
      uVar2 = DAT_00b7c4c4;
      if (DAT_00c812cc != '\0') {
        DAT_00b7c4ca = 0xff;
        DAT_00b7c4cc = 0xff;
        DAT_00b7c4ce = 0xff;
        uVar8 = 0xff;
        uVar7 = 0xff;
        uVar2 = 0xff;
      }
      cVar1 = FUN_0053d7a0(uVar2,uVar7,uVar8,DAT_00b7c4ca,DAT_00b7c4cc,DAT_00b7c4ce,0xff);
      if (cVar1 == '\0') {
        return;
      }
      FUN_00734650();
      FUN_007ee2a0(DAT_00c1703c,DAT_00b7c4f0);
      *(undefined4 *)(DAT_00c1703c + 0x88) = _DAT_00b7c4f4;
      FUN_00726090();
      FUN_0053df40();
      FUN_00732f30();
      FUN_0053e8d0();
      FUN_0053e170();
      if (((DAT_00b6f0b8 == 0) || (DAT_00b6f0b8 == 2)) && (0.0 < _DAT_00b6f16c)) {
        FUN_0050bf80(0x96);
      }
      FUN_0050b8f0();
      FUN_0053e230();
    }
    else {
      FUN_006ff420();
      fVar6 = (float10)fptan((float10)DAT_008d5038 * (float10)0.008726646);
      FUN_0072fc70(DAT_00c1703c,0,(float)fVar6,DAT_00c3efa4);
      FUN_007328c0(DAT_00c1703c);
      FUN_007ee340(DAT_00c1703c,&DAT_00b72ca0,2);
      iVar5 = thunk_FUN_00745210(DAT_00c1703c);
      if (iVar5 == 0) {
        return;
      }
    }
    if (DAT_00ba67a4 != '\0') {
      FUN_0057c290();
    }
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    FUN_0053e600();
    FUN_0058d490();
    FUN_0069efc0(0);
    thunk_FUN_00719840();
    if (DAT_00c6e97c != '\0') {
      if (DAT_00ba67a4 == '\0') {
        FUN_005a87f0();
      }
      if ((DAT_00c6e97c != '\0') && (DAT_00ba67a4 == '\0')) {
        FUN_005a87f0();
      }
    }
    FUN_00532260();
    FUN_00734640();
    FUN_007ee180(DAT_00c1703c);
    thunk_FUN_00745240(DAT_00c1703c);
  }
  return;
}

