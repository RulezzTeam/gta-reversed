/*
 * Decompiled function
 * Entry address: 0x619fa0
 * Signature: undefined FUN_00619fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00804130 @ 0x804130 | (global)
 * CALLEE: FUN_00745470 @ 0x745470 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007454e0 @ 0x7454e0 | (global)
 * CALLEE: FUN_00619910 @ 0x619910 | (global)
 * CALLEE: FUN_00619d60 @ 0x619d60 | (global)
 * CALLEE: FUN_00619780 @ 0x619780 | (global)
 * CALLEE: FUN_00619b00 @ 0x619b00 | (global)
 * CALLEE: ? @ (ram, 0xc17060, 4) | (global)
 * CALLEE: FUN_007451d0 @ 0x7451d0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

int FUN_00619fa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  float fStack_424;
  int iStack_420;
  int iStack_41c;
  float fStack_418;
  float fStack_414;
  float fStack_410;
  float fStack_40c;
  undefined1 auStack_408 [1028];
  
  iStack_420 = 0;
  iVar1 = FUN_00804130();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00745470(s___views_txt_008d2e24);
  puVar6 = &DAT_00863a2c;
  uVar5 = uVar2;
  iVar3 = (**(code **)(iVar1 + 4))();
  iStack_41c = iVar3;
  FUN_007454e0(uVar2,uVar5,puVar6);
  if (iVar3 != 0) {
    FUN_00619910(&fStack_424);
    (**(code **)(DAT_00c97b24 + 0xf0))
              (auStack_408,"%0.6f %0.6f %0.6f  %0.6f %0.6f  %0.6f %0.6f %s%d\n",(double)fStack_414,
               (double)fStack_410,(double)fStack_40c,(double)fStack_424,(double)fStack_418,
               (double)*(float *)(param_1 + 0x80),(double)*(float *)(param_1 + 0x84),&DAT_0086d3dc,
               DAT_00c17080);
    (**(code **)(DAT_00c97b24 + 0x120))(auStack_408);
    iVar3 = (**(code **)(iVar1 + 0x18))(auStack_408,iStack_41c);
    if (iVar3 < 1) {
      FUN_00619b00("Cannot write to preset view file");
      iVar3 = iStack_420;
    }
    else {
      iVar4 = FUN_00619d60();
      iVar3 = 0;
      if (iVar4 != 0) {
        FUN_00619780(param_1,DAT_00c17080 + -1);
        (**(code **)(iVar1 + 8))(iStack_41c);
        return iVar4;
      }
    }
    (**(code **)(iVar1 + 8))(iStack_41c);
    return iVar3;
  }
  fStack_424 = 1.47977e-42;
  if (DAT_00c1705c != 0) {
    (*DAT_00c17060)(0x1d,&fStack_424);
  }
  FUN_007451d0("Cannot open preset view file");
  return iStack_420;
}

