/*
 * Decompiled function
 * Entry address: 0x53e770
 * Signature: undefined FUN_0053e770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006ff420 @ 0x6ff420 | (global)
 * CALLEE: FUN_00561b10 @ 0x561b10 | (global)
 * CALLEE: FUN_00727260 @ 0x727260 | (global)
 * CALLEE: FUN_00727350 @ 0x727350 | (global)
 * CALLEE: FUN_00719800 @ 0x719800 | (global)
 * CALLEE: FUN_00541dd0 @ 0x541dd0 | (global)
 * CALLEE: FUN_0057b440 @ 0x57b440 | (global)
 * CALLEE: FUN_00507750 @ 0x507750 | (global)
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_0072fc70 @ 0x72fc70 | (global)
 * CALLEE: FUN_007328c0 @ 0x7328c0 | (global)
 * CALLEE: FUN_007ee340 @ 0x7ee340 | (global)
 * CALLEE: thunk_FUN_00745210 @ 0x619450 | (global)
 * CALLEE: FUN_00734650 @ 0x734650 | (global)
 * CALLEE: FUN_0057c290 @ 0x57c290 | (global)
 * CALLEE: FUN_00744ae0 @ 0x744ae0 | (global)
 * CALLEE: FUN_0053e600 @ 0x53e600 | (global)
 * CALLEE: FUN_0058d490 @ 0x58d490 | (global)
 * CALLEE: FUN_0069efc0 @ 0x69efc0 | (global)
 * CALLEE: thunk_FUN_00719840 @ 0x71a210 | (global)
 * CALLEE: FUN_005a87f0 @ 0x5a87f0 | (global)
 * CALLEE: FUN_00532260 @ 0x532260 | (global)
 * CALLEE: FUN_00734640 @ 0x734640 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * CALLEE: thunk_FUN_00745240 @ 0x619440 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0053e770(void)

{
  int iVar1;
  float10 fVar2;
  
  FUN_006ff420();
  FUN_00561b10();
  FUN_00727260();
  FUN_00727350();
  FUN_00719800();
  FUN_00541dd0();
  if (DAT_00ba677b != '\0') {
    DAT_00ba67a4 = '\x01';
  }
  FUN_0057b440();
  if (DAT_00c17050 == 0) {
    FUN_00507750();
    fVar2 = (float10)fptan((float10)DAT_008d5038 * (float10)0.008726646);
    FUN_0072fc70(DAT_00c1703c,0,(float)fVar2,DAT_00c3efa4);
    FUN_007328c0(DAT_00c1703c);
    FUN_007ee340(DAT_00c1703c,&DAT_00b72ca0,2);
    iVar1 = thunk_FUN_00745210(DAT_00c1703c);
    if (iVar1 != 0) {
      FUN_00734650();
      if (DAT_00ba67a4 != '\0') {
        FUN_0057c290();
      }
      FUN_00744ae0();
      FUN_0053e600();
      FUN_0058d490();
      FUN_0069efc0(0);
      thunk_FUN_00719840();
      if ((DAT_00c6e97c != '\0') && (DAT_00ba67a4 == '\0')) {
        FUN_005a87f0();
      }
      thunk_FUN_00719840();
      FUN_00532260();
      FUN_00734640();
      FUN_007ee180(DAT_00c1703c);
      thunk_FUN_00745240(DAT_00c1703c);
    }
  }
  return;
}

