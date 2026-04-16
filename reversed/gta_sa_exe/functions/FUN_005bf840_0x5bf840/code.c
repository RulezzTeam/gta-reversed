/*
 * Decompiled function
 * Entry address: 0x5bf840
 * Signature: undefined FUN_005bf840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059ac90 @ 0x59ac90 | (global)
 * CALLEE: FUN_00550f10 @ 0x550f10 | (global)
 * CALLEE: FUN_0054f3a0 @ 0x54f3a0 | (global)
 * CALLEE: FUN_0056d070 @ 0x56d070 | (global)
 * CALLEE: FUN_00730ac0 @ 0x730ac0 | (global)
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: FUN_00731990 @ 0x731990 | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_007320b0 @ 0x7320b0 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: thunk_FUN_01563910 @ 0x441210 | (global)
 * CALLEE: thunk_FUN_0156b150 @ 0x443920 | (global)
 * CALLEE: thunk_FUN_0156dff0 @ 0x43a7b0 | (global)
 * CALLEE: thunk_FUN_015635e0 @ 0x43aae0 | (global)
 * CALLEE: FUN_00552c00 @ 0x552c00 | (global)
 * CALLEE: FUN_005dd910 @ 0x5dd910 | (global)
 * CALLEE: FUN_006fe120 @ 0x6fe120 | (global)
 * CALLEE: FUN_005719b0 @ 0x5719b0 | (global)
 * CALLEE: FUN_00532240 @ 0x532240 | (global)
 * CALLEE: thunk_FUN_0156ac60 @ 0x49cc50 | (global)
 * CALLEE: FUN_0072a480 @ 0x72a480 | (global)
 * CALLEE: FUN_00698710 @ 0x698710 | (global)
 * CALLEE: FUN_0072d6b0 @ 0x72d6b0 | (global)
 * CALLEE: FUN_0071dca0 @ 0x71dca0 | (global)
 * CALLEE: FUN_00416260 @ 0x416260 | (global)
 * CALLEE: FUN_00711ec0 @ 0x711ec0 | (global)
 * CALLEE: thunk_FUN_0156a6f0 @ 0x43f880 | (global)
 * CALLEE: thunk_FUN_0156ddb0 @ 0x49ca50 | (global)
 * CALLEE: thunk_FUN_01562350 @ 0x4994f0 | (global)
 * CALLEE: FUN_00572670 @ 0x572670 | (global)
 * CALLEE: FUN_00571ee0 @ 0x571ee0 | (global)
 * CALLEE: FUN_0069ee00 @ 0x69ee00 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005bf840(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0059ac90();
  iVar3 = (int)&DAT_00b728ec - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar3] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  FUN_00550f10();
  FUN_0054f3a0();
  FUN_0056d070();
  FUN_00730ac0(0);
  DAT_00b7290c = 0;
  DAT_00b72914 = 0;
  DAT_00b728e8 = FUN_00731c80("generic");
  FUN_00731990(DAT_00b728e8);
  FUN_00731a00(DAT_00b728e8);
  uVar2 = FUN_00731c80("particle");
  FUN_007320b0(uVar2,"MODELS\\PARTICLE.TXD");
  FUN_00731a00(uVar2);
  FUN_007319c0(DAT_00b728e8);
  thunk_FUN_01563910();
  thunk_FUN_0156b150();
  thunk_FUN_0156dff0();
  thunk_FUN_015635e0();
  FUN_00552c00();
  cVar1 = FUN_005dd910();
  if (cVar1 != '\0') {
    cVar1 = FUN_006fe120();
    if (cVar1 != '\0') {
      FUN_005719b0();
      FUN_00532240();
      thunk_FUN_0156ac60();
      FUN_0072a480();
      FUN_00698710();
      FUN_0072d6b0();
      FUN_0071dca0();
      FUN_00416260();
      FUN_00711ec0();
      thunk_FUN_0156a6f0();
      thunk_FUN_0156ddb0();
      thunk_FUN_01562350();
      FUN_00572670();
      FUN_00571ee0();
      FUN_0069ee00();
      FUN_0069edc0(0);
      FUN_00459390();
      thunk_FUN_015658e0();
      FUN_005631e0();
      FUN_005bf6b0();
      FUN_004d5a20();
      FUN_004212e0();
      FUN_005bca10();
      FUN_004c6810();
      thunk_FUN_01564650();
      FUN_006f3270();
      FUN_00447120();
      FUN_005081a0();
      FUN_004083c0();
      FUN_005bccd0();
      thunk_FUN_01560dc0();
      FUN_0044d2b0();
      FUN_005bedc0();
      thunk_FUN_01560f40();
      FUN_0049ea90();
      return 1;
    }
  }
  return 0;
}

