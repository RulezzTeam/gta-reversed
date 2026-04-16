/*
 * Decompiled function
 * Entry address: 0x590ac0
 * Signature: undefined FUN_00590ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee190 @ 0x7ee190 | (global)
 * CALLEE: FUN_00734750 @ 0x734750 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0058ff60 @ 0x58ff60 | (global)
 * CALLEE: FUN_00590370 @ 0x590370 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * CALLEE: thunk_FUN_00745240 @ 0x619440 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005078a0 @ 0x5078a0 | (global)
 * CALLEE: FUN_00727240 @ 0x727240 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731e90 @ 0x731e90 | (global)
 * CALLEE: FUN_00731cd0 @ 0x731cd0 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: float | float
 */

void FUN_00590ac0(float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar2 = (int)param_1;
  DAT_00bab31c = '\x01';
  if (param_1 == 0.0) {
    DAT_008d093c = DAT_008d093c + 1;
  }
  else {
    DAT_00bab31f = '\x01';
  }
  iVar3 = 0x14;
  do {
    DAT_00bab320 = 0;
    iVar1 = FUN_007ee190(DAT_00c1703c);
    if (iVar1 != 0) {
      FUN_00734750();
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
      FUN_0058ff60();
      if ((0 < DAT_008d093c) && ((DAT_00bab31c == '\0' || (DAT_008d093c != 1)))) {
        FUN_00590370();
      }
      FUN_007ee180(DAT_00c1703c);
      thunk_FUN_00745240(DAT_00c1703c);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar4 = 0;
  do {
    DAT_00bab320 = FUN_00821b40();
    if ((iVar2 != 0) || (DAT_00bab31e != '\0')) {
      if (DAT_00bab31f == '\0') {
        param_1 = 1.0;
      }
      else {
        param_1 = (255.0 - (float)DAT_00bab320) * 0.003921569;
      }
      FUN_005078a0(param_1);
    }
    iVar3 = FUN_007ee190(DAT_00c1703c);
    if (iVar3 != 0) {
      FUN_00734750();
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
      FUN_0058ff60();
      if ((0 < DAT_008d093c) && ((DAT_00bab31c == '\0' || (DAT_008d093c != 1)))) {
        FUN_00590370();
      }
      FUN_007ee180(DAT_00c1703c);
      thunk_FUN_00745240(DAT_00c1703c);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x32);
  DAT_00bab320 = 0xff;
  iVar3 = FUN_007ee190(DAT_00c1703c);
  if (iVar3 != 0) {
    FUN_00734750();
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    FUN_0058ff60();
    if ((0 < DAT_008d093c) && ((DAT_00bab31c == '\0' || (DAT_008d093c != 1)))) {
      FUN_00590370();
    }
    FUN_007ee180(DAT_00c1703c);
    thunk_FUN_00745240(DAT_00c1703c);
  }
  DAT_00bab31e = 0;
  DAT_00bab31c = 0;
  if (iVar2 != 0) {
    DAT_00bab318 = 0;
    piVar5 = &DAT_00bab35c;
    do {
      if (*piVar5 != 0) {
        FUN_00727240();
      }
      piVar5 = piVar5 + 1;
    } while ((int)piVar5 < 0xbab378);
    iVar2 = FUN_00731850("loadscs");
    if (iVar2 != -1) {
      FUN_00731e90(iVar2);
      FUN_00731cd0(iVar2);
    }
  }
  return;
}

